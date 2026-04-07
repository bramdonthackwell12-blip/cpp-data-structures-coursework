//##################################################
// File: AvlTree.h
// Author: Brandon Thackwell (0532506)
// Date: 11/24/25
// Assignment: Project 11 - Trees
// Description: Generic AVL tree template with insert,
//              remove, contains, and traversal.
//##################################################
#ifndef AVL_TREE_H
#define AVL_TREE_H

#include <iostream>

//##################################################
// Class: AvlTree
// Purpose: Self-balancing BST using rotations.
// Notes: Based on Unit 12 AVL code; converted to
//        templates, added findMutable and in-order
//        visitor function.
//##################################################
template <typename T>
class AvlTree
{
private:
    struct Node
    {
        T    mData;
        Node* mpLeft;
        Node* mpRight;
        int  mHeight;

        Node(const T& data)
            : mData(data), mpLeft(nullptr), mpRight(nullptr), mHeight(0) {
        }
    };

    Node* mpRoot;

private:
    int height(Node* pNode) const
    {
        return (pNode == nullptr) ? -1 : pNode->mHeight;
    }

    int max2(int a, int b) const
    {
        return (a > b) ? a : b;
    }

    void rotateWithLeftChild(Node*& rpK2)
    {
        Node* pK1 = rpK2->mpLeft;
        rpK2->mpLeft = pK1->mpRight;
        pK1->mpRight = rpK2;

        rpK2->mHeight = max2(height(rpK2->mpLeft), height(rpK2->mpRight)) + 1;
        pK1->mHeight = max2(height(pK1->mpLeft), rpK2->mHeight) + 1;
        rpK2 = pK1;
    }

    void rotateWithRightChild(Node*& rpK1)
    {
        Node* pK2 = rpK1->mpRight;
        rpK1->mpRight = pK2->mpLeft;
        pK2->mpLeft = rpK1;

        rpK1->mHeight = max2(height(rpK1->mpLeft), height(rpK1->mpRight)) + 1;
        pK2->mHeight = max2(height(pK2->mpRight), rpK1->mHeight) + 1;
        rpK1 = pK2;
    }

    void doubleWithLeftChild(Node*& rpK3)
    {
        rotateWithRightChild(rpK3->mpLeft);
        rotateWithLeftChild(rpK3);
    }

    void doubleWithRightChild(Node*& rpK1)
    {
        rotateWithLeftChild(rpK1->mpRight);
        rotateWithRightChild(rpK1);
    }

    void insert(const T& value, Node*& rpRoot)
    {
        if (rpRoot == nullptr)
        {
            rpRoot = new Node(value);
        }
        else if (value < rpRoot->mData)
        {
            insert(value, rpRoot->mpLeft);
            if (height(rpRoot->mpLeft) - height(rpRoot->mpRight) == 2)
            {
                if (value < rpRoot->mpLeft->mData)
                {
                    rotateWithLeftChild(rpRoot);
                }
                else
                {
                    doubleWithLeftChild(rpRoot);
                }
            }
        }
        else if (rpRoot->mData < value)
        {
            insert(value, rpRoot->mpRight);
            if (height(rpRoot->mpRight) - height(rpRoot->mpLeft) == 2)
            {
                if (rpRoot->mpRight->mData < value)
                {
                    rotateWithRightChild(rpRoot);
                }
                else
                {
                    doubleWithRightChild(rpRoot);
                }
            }
        }

        if (rpRoot != nullptr)
        {
            rpRoot->mHeight = max2(height(rpRoot->mpLeft), height(rpRoot->mpRight)) + 1;
        }
    }

    Node* findMin(Node* pNode) const
    {
        if (pNode == nullptr)
        {
            return nullptr;
        }

        while (pNode->mpLeft != nullptr)
        {
            pNode = pNode->mpLeft;
        }
        return pNode;
    }

    void remove(const T& value, Node*& rpRoot)
    {
        if (rpRoot == nullptr)
        {
            return;
        }

        if (value < rpRoot->mData)
        {
            remove(value, rpRoot->mpLeft);
            if (height(rpRoot->mpRight) - height(rpRoot->mpLeft) > 1)
            {
                if (height(rpRoot->mpRight->mpRight) >= height(rpRoot->mpRight->mpLeft))
                {
                    rotateWithRightChild(rpRoot);
                }
                else
                {
                    doubleWithRightChild(rpRoot);
                }
            }
        }
        else if (rpRoot->mData < value)
        {
            remove(value, rpRoot->mpRight);
            if (height(rpRoot->mpLeft) - height(rpRoot->mpRight) > 1)
            {
                if (height(rpRoot->mpLeft->mpLeft) >= height(rpRoot->mpLeft->mpRight))
                {
                    rotateWithLeftChild(rpRoot);
                }
                else
                {
                    doubleWithLeftChild(rpRoot);
                }
            }
        }
        else
        {
            if (rpRoot->mpLeft == nullptr || rpRoot->mpRight == nullptr)
            {
                Node* pTemp = (rpRoot->mpLeft != nullptr) ? rpRoot->mpLeft : rpRoot->mpRight;

                if (pTemp == nullptr)
                {
                    delete rpRoot;
                    rpRoot = nullptr;
                }
                else
                {
                    *rpRoot = *pTemp;
                    delete pTemp;
                }
            }
            else
            {
                Node* pTemp = findMin(rpRoot->mpRight);
                rpRoot->mData = pTemp->mData;
                remove(pTemp->mData, rpRoot->mpRight);
            }
        }

        if (rpRoot != nullptr)
        {
            rpRoot->mHeight = max2(height(rpRoot->mpLeft), height(rpRoot->mpRight)) + 1;
        }
    }

    bool contains(const T& value, Node* pNode) const
    {
        if (pNode == nullptr)
        {
            return false;
        }

        if (value < pNode->mData)
        {
            return contains(value, pNode->mpLeft);
        }
        if (pNode->mData < value)
        {
            return contains(value, pNode->mpRight);
        }
        return true;
    }

    void printInOrder(Node* pNode) const
    {
        if (pNode == nullptr)
        {
            return;
        }

        printInOrder(pNode->mpLeft);
        std::cout << pNode->mData << std::endl;
        printInOrder(pNode->mpRight);
    }

    void clear(Node*& rpNode)
    {
        if (rpNode == nullptr)
        {
            return;
        }

        clear(rpNode->mpLeft);
        clear(rpNode->mpRight);
        delete rpNode;
        rpNode = nullptr;
    }

    template <typename F>
    void forEachInOrder(Node* pNode, F fn) const
    {
        if (pNode == nullptr)
        {
            return;
        }

        forEachInOrder(pNode->mpLeft, fn);
        fn(pNode->mData);
        forEachInOrder(pNode->mpRight, fn);
    }

public:
    //##################################################
    // @par Name: AvlTree
    // @purpose: Default constructor, sets root to null.
    // @param [in]: None
    // @return: None
    // @par References: Unit 12 AVL init pattern.
    // @par Notes: Tree starts empty.
    //##################################################
    AvlTree()
        : mpRoot(nullptr)
    {
    }

    //##################################################
    // @par Name: ~AvlTree
    // @purpose: Destructor, clears all nodes.
    // @param [in]: None
    // @return: None
    // @par References: Unit 12 cleanup pattern.
    // @par Notes: Calls clear on mpRoot.
    //##################################################
    ~AvlTree()
    {
        clear(mpRoot);
    }

    //##################################################
    // @par Name: isEmpty
    // @purpose: Check if tree is empty.
    // @param [in]: None
    // @return: bool - true if empty, false otherwise.
    // @par References: None
    // @par Notes: Accessor, const.
    //##################################################
    bool isEmpty() const
    {
        return (mpRoot == nullptr);
    }

    //##################################################
    // @par Name: insert
    // @purpose: Insert value and rebalance.
    // @param [in] value: const T& - value to insert.
    // @return: void
    // @par References: Unit 12 AVL insert and rotation.
    // @par Notes: Ignores duplicates.
    //##################################################
    void insert(const T& value)
    {
        insert(value, mpRoot);
    }

    //##################################################
    // @par Name: remove
    // @purpose: Remove value and rebalance.
    // @param [in] value: const T& - value to remove.
    // @return: void
    // @par References: Unit 12 AVL remove.
    // @par Notes: Handles height updates.
    //##################################################
    void remove(const T& value)
    {
        remove(value, mpRoot);
    }

    //##################################################
    // @par Name: contains
    // @purpose: Test if value is in tree.
    // @param [in] value: const T& - search value.
    // @return: bool - true if found, false if not.
    // @par References: Unit 12 search logic.
    // @par Notes: Accessor, const.
//##################################################
    bool contains(const T& value) const
    {
        return contains(value, mpRoot);
    }

    //##################################################
    // @par Name: findMin
    // @purpose: Return smallest value.
    // @param [in]: None
    // @return: const T* - pointer to min or nullptr.
    // @par References: Unit 12 AVL min.
    // @par Notes: Pointer to internal storage.
    //##################################################
    const T* findMin() const
    {
        Node* pMin = findMin(mpRoot);
        if (pMin == nullptr)
        {
            return nullptr;
        }
        return &pMin->mData;
    }

    //##################################################
    // @par Name: findMax
    // @purpose: Return largest value.
    // @param [in]: None
    // @return: const T* - pointer to max or nullptr.
    // @par References: Unit 12 AVL max.
    // @par Notes: Pointer to internal storage.
    //##################################################
    const T* findMax() const
    {
        Node* pNode = mpRoot;
        if (pNode == nullptr)
        {
            return nullptr;
        }

        while (pNode->mpRight != nullptr)
        {
            pNode = pNode->mpRight;
        }
        return &pNode->mData;
    }

    //##################################################
    // @par Name: printTree
    // @purpose: Print all values in order.
    // @param [in]: None
    // @return: void
    // @par References: Unit 12 in-order traversal.
    // @par Notes: Uses std::cout directly.
    //##################################################
    void printTree() const
    {
        printInOrder(mpRoot);
    }

    //##################################################
    // @par Name: findMutable
    // @purpose: Get pointer to modifiable value.
    // @param [in] key: const T& - search key.
    // @return: T* - pointer to value or nullptr.
    // @par References: None
    // @par Notes: Used by WordCount to update count.
    //##################################################
    T* findMutable(const T& key)
    {
        Node* pCur = mpRoot;
        while (pCur != nullptr)
        {
            if (key < pCur->mData)
            {
                pCur = pCur->mpLeft;
            }
            else if (pCur->mData < key)
            {
                pCur = pCur->mpRight;
            }
            else
            {
                return &pCur->mData;
            }
        }
        return nullptr;
    }

    //##################################################
    // @par Name: forEachInOrder
    // @purpose: Apply a function in-order.
// @param [in] fn: F - function called for each T.
// @return: void
// @par References: In-order visitor pattern.
// @par Notes: Template function, const.
//##################################################
    template <typename F>
    void forEachInOrder(F fn) const
    {
        forEachInOrder(mpRoot, fn);
    }
};

#endif

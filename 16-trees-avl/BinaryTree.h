//##################################################
// File: BinaryTree.h
// Author: Brandon Thackwell (0532506)
// Date: 11/24/25
// Assignment: Project 11 - Trees
// Description: Generic binary search tree template.
//##################################################
#ifndef BINARY_TREE_H
#define BINARY_TREE_H

#include <iostream>

//##################################################
// Class: BinaryTree
// Purpose: Generic BST with insert, remove, search.
// Notes: Based on Unit 12 BST examples; adapted
//        to templates and const-correct functions.
//##################################################
template <typename T>
class BinaryTree
{
private:
    struct Node
    {
        T    mData;
        Node* mpLeft;
        Node* mpRight;

        Node(const T& data)
            : mData(data), mpLeft(nullptr), mpRight(nullptr) {
        }
    };

    Node* mpRoot;

private:
    void insert(const T& val, Node*& pNode)
    {
        if (pNode == nullptr)
        {
            pNode = new Node(val);
        }
        else if (val < pNode->mData)
        {
            insert(val, pNode->mpLeft);
        }
        else if (pNode->mData < val)
        {
            insert(val, pNode->mpRight);
        }
        // equal: ignore, no duplicates
    }

    void remove(const T& val, Node*& pNode)
    {
        if (pNode == nullptr)
        {
            return;
        }

        if (val < pNode->mData)
        {
            remove(val, pNode->mpLeft);
        }
        else if (pNode->mData < val)
        {
            remove(val, pNode->mpRight);
        }
        else
        {
            if (pNode->mpLeft != nullptr && pNode->mpRight != nullptr)
            {
                Node* pMin = findMin(pNode->mpRight);
                pNode->mData = pMin->mData;
                remove(pNode->mData, pNode->mpRight);
            }
            else
            {
                Node* pOld = pNode;
                pNode = (pNode->mpLeft != nullptr) ? pNode->mpLeft : pNode->mpRight;
                delete pOld;
            }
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

    Node* findMax(Node* pNode) const
    {
        if (pNode == nullptr)
        {
            return nullptr;
        }

        while (pNode->mpRight != nullptr)
        {
            pNode = pNode->mpRight;
        }
        return pNode;
    }

    bool contains(const T& val, Node* pNode) const
    {
        if (pNode == nullptr)
        {
            return false;
        }

        if (val < pNode->mData)
        {
            return contains(val, pNode->mpLeft);
        }
        if (pNode->mData < val)
        {
            return contains(val, pNode->mpRight);
        }
        return true;
    }

    void printTree(Node* pNode) const
    {
        if (pNode == nullptr)
        {
            return;
        }

        printTree(pNode->mpLeft);
        std::cout << pNode->mData << std::endl;
        printTree(pNode->mpRight);
    }

    void clear(Node*& pNode)
    {
        if (pNode == nullptr)
        {
            return;
        }

        clear(pNode->mpLeft);
        clear(pNode->mpRight);
        delete pNode;
        pNode = nullptr;
    }

public:
    //##################################################
    // @par Name: BinaryTree
    // @purpose: Default constructor, sets root to null.
    // @param [in]: None
    // @return: None
    // @par References: Unit 12 BST initialization.
    // @par Notes: Tree starts empty.
    //##################################################
    BinaryTree()
        : mpRoot(nullptr)
    {
    }

    //##################################################
    // @par Name: ~BinaryTree
    // @purpose: Destructor, clears all nodes.
    // @param [in]: None
    // @return: None
    // @par References: Unit 12 tree cleanup pattern.
    // @par Notes: Calls clear on mpRoot.
    //##################################################
    ~BinaryTree()
    {
        clear(mpRoot);
    }

    //##################################################
    // @par Name: isEmpty
    // @purpose: Check if tree has no nodes.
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
    // @purpose: Insert a value into the BST.
    // @param [in] val: const T& - value to insert.
    // @return: void
    // @par References: Unit 12 insert recursion.
    // @par Notes: Ignores duplicates.
    //##################################################
    void insert(const T& val)
    {
        insert(val, mpRoot);
    }

    //##################################################
    // @par Name: remove
    // @purpose: Remove a value from the BST.
    // @param [in] val: const T& - value to remove.
    // @return: void
    // @par References: Unit 12 remove cases.
    // @par Notes: Handles 0, 1, 2 child cases.
    //##################################################
    void remove(const T& val)
    {
        remove(val, mpRoot);
    }

    //##################################################
    // @par Name: contains
    // @purpose: Test if BST contains value.
    // @param [in] val: const T& - search value.
    // @return: bool - true if found, false if not.
    // @par References: Unit 12 BST search.
    // @par Notes: Accessor, const.
    //##################################################
    bool contains(const T& val) const
    {
        return contains(val, mpRoot);
    }

    //##################################################
    // @par Name: findMin
    // @purpose: Get smallest value in BST.
    // @param [in]: None
    // @return: const T* - pointer to min or nullptr.
    // @par References: Unit 12 min traversal.
    // @par Notes: Returns pointer into tree storage.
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
    // @purpose: Get largest value in BST.
    // @param [in]: None
    // @return: const T* - pointer to max or nullptr.
    // @par References: Unit 12 max traversal.
    // @par Notes: Returns pointer into tree storage.
    //##################################################
    const T* findMax() const
    {
        Node* pMax = findMax(mpRoot);
        if (pMax == nullptr)
        {
            return nullptr;
        }
        return &pMax->mData;
    }

    //##################################################
    // @par Name: printTree
    // @purpose: Print values in sorted order.
    // @param [in]: None
    // @return: void
    // @par References: Unit 12 in-order traversal.
    // @par Notes: Uses std::cout directly.
    //##################################################
    void printTree() const
    {
        printTree(mpRoot);
    }
};

#endif

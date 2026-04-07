//##################################################
// File: AvlTree.h
// Author: Brandon Thackwell (0532506)
// Description: Generic AVL tree template.
// Date: 12/11/25
//##################################################
#ifndef AVL_TREE_H
#define AVL_TREE_H

//##################################################
// @par Name: AvlTree
// @purpose: Generic self-balancing binary search tree.
// @tparam T: Data type stored in the tree.
// @par References:
// Unit 12 AVL tree notes. Rotations and height
// updates based on lecture examples.
// @par Notes:
// All code is in this header because this is a
// template class.
//##################################################
template <typename T>
class AvlTree
{
private:
    //##################################################
    // @par Name: Node
    // @purpose: Internal node for the AVL tree.
// @param [in]: None
// @return: None
// @par References:
// Unit 12 node struct example.
// @par Notes:
// Holds data, left/right links, and height.
//##################################################
    struct Node
    {
        T mData;
        Node* mpLeft;
        Node* mpRight;
        int mHeight;

        //##################################################
        // @par Name: Node
        // @purpose: Working constructor for node.
// @param [in] data: const T& - Data to store.
// @return: None
// @par References:
// Based on Unit 12 node setup.
// @par Notes:
// Sets children to nullptr and height to 0.
//##################################################
        Node(const T& data)
            : mData(data), mpLeft(nullptr), mpRight(nullptr), mHeight(0)
        {
        }
    };

    Node* mpRoot;

private:
    //##################################################
    // @par Name: height
    // @purpose: Get height of node or -1 if null.
// @param [in] pNode: Node* - Node pointer.
// @return: int - Height value.
// @par References:
// Unit 12 height helper.
// @par Notes:
// Used in balance and rotation checks.
//##################################################
    int height(Node* pNode) const
    {
        if (pNode == nullptr)
        {
            return -1;
        }
        return pNode->mHeight;
    }

    //##################################################
    // @par Name: max2
    // @purpose: Get max of two ints.
// @param [in] a: int - First value.
// @param [in] b: int - Second value.
// @return: int - Larger of the two.
// @par References:
// Unit 12 helper for height updates.
// @par Notes:
// Simple ternary max function.
//##################################################
    int max2(int a, int b) const
    {
        return (a > b) ? a : b;
    }

    //##################################################
    // @par Name: rotateWithLeftChild
    // @purpose: Single rotate left child up.
// @param [in,out] rpK2: Node*& - Root of subtree.
// @return: void
// @par References:
// Unit 12 single rotation code.
// @par Notes:
// Balances left-left cases.
//##################################################
    void rotateWithLeftChild(Node*& rpK2)
    {
        Node* pK1 = rpK2->mpLeft;
        rpK2->mpLeft = pK1->mpRight;
        pK1->mpRight = rpK2;

        rpK2->mHeight = max2(height(rpK2->mpLeft), height(rpK2->mpRight)) + 1;
        pK1->mHeight = max2(height(pK1->mpLeft), rpK2->mHeight) + 1;

        rpK2 = pK1;
    }

    //##################################################
    // @par Name: rotateWithRightChild
    // @purpose: Single rotate right child up.
// @param [in,out] rpK1: Node*& - Root of subtree.
// @return: void
// @par References:
// Unit 12 single rotation code.
// @par Notes:
// Balances right-right cases.
//##################################################
    void rotateWithRightChild(Node*& rpK1)
    {
        Node* pK2 = rpK1->mpRight;
        rpK1->mpRight = pK2->mpLeft;
        pK2->mpLeft = rpK1;

        rpK1->mHeight = max2(height(rpK1->mpLeft), height(rpK1->mpRight)) + 1;
        pK2->mHeight = max2(height(pK2->mpRight), rpK1->mHeight) + 1;

        rpK1 = pK2;
    }

    //##################################################
    // @par Name: doubleWithLeftChild
    // @purpose: Double rotation left-right.
// @param [in,out] rpK3: Node*& - Root of subtree.
// @return: void
// @par References:
// Unit 12 double rotation example.
// @par Notes:
// Calls rotateWithRightChild then left.
//##################################################
    void doubleWithLeftChild(Node*& rpK3)
    {
        rotateWithRightChild(rpK3->mpLeft);
        rotateWithLeftChild(rpK3);
    }

    //##################################################
    // @par Name: doubleWithRightChild
    // @purpose: Double rotation right-left.
// @param [in,out] rpK1: Node*& - Root of subtree.
// @return: void
// @par References:
// Unit 12 double rotation example.
// @par Notes:
// Calls rotateWithLeftChild then right.
//##################################################
    void doubleWithRightChild(Node*& rpK1)
    {
        rotateWithLeftChild(rpK1->mpRight);
        rotateWithRightChild(rpK1);
    }

    //##################################################
    // @par Name: insert
    // @purpose: Recursive AVL insert helper.
// @param [in] value: const T& - Value to insert.
// @param [in,out] rpRoot: Node*& - Subtree root.
// @return: void
// @par References:
// Unit 12 recursive insert with balance.
// @par Notes:
// Ignores exact duplicates.
//##################################################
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

    //##################################################
    // @par Name: findMin
    // @purpose: Find smallest node in subtree.
// @param [in] pNode: Node* - Subtree root.
// @return: Node* - Pointer to min node.
// @par References:
// Unit 12 min traversal example.
// @par Notes:
// Follows left links until null.
//##################################################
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

    //##################################################
    // @par Name: remove
    // @purpose: Recursive AVL remove helper.
// @param [in] value: const T& - Value to erase.
// @param [in,out] rpRoot: Node*& - Subtree root.
// @return: void
// @par References:
// Unit 12 remove logic with balance.
// @par Notes:
// Handles 0,1,2 children and updates height.
//##################################################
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

    //##################################################
    // @par Name: contains
    // @purpose: Recursive search helper.
// @param [in] value: const T& - Value to find.
// @param [in] pNode: Node* - Subtree root.
// @return: bool - true if found.
// @par References:
// Unit 12 search example.
// @par Notes:
// Uses operator< for ordering.
//##################################################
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

    //##################################################
    // @par Name: findNode
    // @purpose: Recursive node find helper.
// @param [in] value: const T& - Search key.
// @param [in] pNode: Node* - Subtree root.
// @return: Node* - Node pointer or nullptr.
// @par References:
// Same pattern as contains.
// @par Notes:
// Used by find() accessor.
//##################################################
    Node* findNode(const T& value, Node* pNode) const
    {
        if (pNode == nullptr)
        {
            return nullptr;
        }

        if (value < pNode->mData)
        {
            return findNode(value, pNode->mpLeft);
        }
        if (pNode->mData < value)
        {
            return findNode(value, pNode->mpRight);
        }
        return pNode;
    }

    //##################################################
    // @par Name: findIf
    // @purpose: Recursive predicate search helper.
// @tparam Pred: Predicate type.
// @param [in] pred: const Pred& - Test function.
// @param [in] pNode: Node* - Subtree root.
// @param [out] outVal: T& - First matching value.
// @return: bool - true if found.
// @par References:
// Depth-first traversal idea from Unit 12.
// @par Notes:
// Pre-order search with early exit.
//##################################################
    template <typename Pred>
    bool findIf(const Pred& pred, Node* pNode, T& outVal) const
    {
        if (pNode == nullptr)
        {
            return false;
        }

        if (pred(pNode->mData))
        {
            outVal = pNode->mData;
            return true;
        }

        if (findIf(pred, pNode->mpLeft, outVal))
        {
            return true;
        }

        if (findIf(pred, pNode->mpRight, outVal))
        {
            return true;
        }

        return false;
    }

    //##################################################
    // @par Name: clear
    // @purpose: Delete all nodes in subtree.
// @param [in,out] rpNode: Node*& - Subtree root.
// @return: void
// @par References:
// Unit 12 post-order delete.
// @par Notes:
// Used by destructor and clear().
//##################################################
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

public:
    //##################################################
    // @par Name: AvlTree
    // @purpose: Default constructor for tree.
// @param [in]: None
// @return: None
// @par References:
// Unit 12 tree initialization.
// @par Notes:
// Sets root pointer to nullptr.
//##################################################
    AvlTree()
        : mpRoot(nullptr)
    {
    }

    //##################################################
    // @par Name: ~AvlTree
    // @purpose: Destructor for tree.
// @param [in]: None
// @return: None
// @par References:
// Unit 12 cleanup pattern.
// @par Notes:
// Calls clear on root pointer.
//##################################################
    ~AvlTree()
    {
        clear(mpRoot);
    }

    //##################################################
    // @par Name: isEmpty
    // @purpose: Check if tree has no nodes.
// @param [in]: None
// @return: bool - true if empty.
// @par References:
// None
// @par Notes:
// Simple root null check.
//##################################################
    bool isEmpty() const
    {
        return (mpRoot == nullptr);
    }

    //##################################################
    // @par Name: insert
    // @purpose: Insert value into AVL tree.
// @param [in] value: const T& - Value to insert.
// @return: void
// @par References:
// Unit 12 public insert wrapper.
// @par Notes:
// Calls recursive insert helper.
//##################################################
    void insert(const T& value)
    {
        insert(value, mpRoot);
    }

    //##################################################
    // @par Name: remove
    // @purpose: Remove value from AVL tree.
// @param [in] value: const T& - Value to erase.
// @return: void
// @par References:
// Unit 12 public remove wrapper.
// @par Notes:
// Calls recursive remove helper.
//##################################################
    void remove(const T& value)
    {
        remove(value, mpRoot);
    }

    //##################################################
    // @par Name: contains
    // @purpose: Test if tree holds value.
// @param [in] value: const T& - Search value.
// @return: bool - true if found.
// @par References:
// Public wrapper for contains helper.
// @par Notes:
// Accessor is const as required.
//##################################################
    bool contains(const T& value) const
    {
        return contains(value, mpRoot);
    }

    //##################################################
    // @par Name: find
    // @purpose: Find value equal to key.
// @param [in] key: const T& - Search key.
// @return: const T* - Pointer to value or null.
// @par References:
// Uses same logic as contains.
// @par Notes:
// Pointer points into internal storage.
//##################################################
    const T* find(const T& key) const
    {
        Node* pNode = findNode(key, mpRoot);
        if (pNode == nullptr)
        {
            return nullptr;
        }
        return &pNode->mData;
    }

    //##################################################
    // @par Name: findIf
    // @purpose: Find first value matching predicate.
// @tparam Pred: Predicate type.
// @param [in] pred: const Pred& - Test function.
// @param [out] outVal: T& - Matching value.
// @return: bool - true if match found.
// @par References:
// Depth-first traversal idea from Unit 12.
// @par Notes:
// Used by ElementLookup for atomic number.
//##################################################
    template <typename Pred>
    bool findIf(const Pred& pred, T& outVal) const
    {
        return findIf(pred, mpRoot, outVal);
    }

    //##################################################
    // @par Name: clear
    // @purpose: Remove all nodes from tree.
// @param [in]: None
// @return: void
// @par References:
// Calls private clear helper.
// @par Notes:
// Leaves tree in empty state.
//##################################################
    void clear()
    {
        clear(mpRoot);
    }
};

#endif // AVL_TREE_H

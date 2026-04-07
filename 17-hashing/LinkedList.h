//##################################################
// File: LinkedList.h
// Author: Brandon Thackwell (0532506)
// Description: Template singly linked list class
// Date: 11/30/2025
//##################################################

#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>

//##################################################
// @par Name: LinkedList
// @purpose: Generic singly linked list container
// @tparam T: Data type stored in each node
// @par Notes:
// Based on Unit 10 linked list notes with
// changes for templates and naming rules
//##################################################
template <typename T>
class LinkedList
{
protected:
    //##################################################
    // @par Name: Node
    // @purpose: Internal node for list links
    // @param [in]: None
    // @return: None
    // @par Notes:
    // Holds data and next pointer only
    //##################################################
    struct Node
    {
        T mData;
        Node* mpNext;
    };

    Node* mpHead;

public:
    //##################################################
    // @par Name: LinkedList
    // @purpose: Default constructor for list
    // @param [in]: None
    // @return: None
    // @par Notes:
    // Sets head pointer to nullptr
    //##################################################
    LinkedList()
        : mpHead(nullptr)
    {
    }

    //##################################################
    // @par Name: ~LinkedList
    // @purpose: Destructor to free nodes
    // @param [in]: None
    // @return: None
    // @par Notes:
    // Walks list and deletes each node
    //##################################################
    ~LinkedList()
    {
        clear();
    }

    //##################################################
    // @par Name: addToEnd
    // @purpose: Add new item to end of list
    // @param [in]: data - Value to add
    // @return: void
    // @par Notes:
    // Based on Unit 10 addToEnd example
    //##################################################
    void addToEnd(const T& data)
    {
        Node* pNew = new Node;
        if (pNew == nullptr)
        {
            return;
        }

        pNew->mData = data;
        pNew->mpNext = nullptr;

        if (mpHead == nullptr)
        {
            mpHead = pNew;
        }
        else
        {
            Node* pCur = mpHead;
            while (pCur->mpNext != nullptr)
            {
                pCur = pCur->mpNext;
            }
            pCur->mpNext = pNew;
        }
    }

    //##################################################
    // @par Name: insert
    // @purpose: Insert data after search value
    // @param [in]: search - Value to find
    // @param [in]: data - Value to insert
    // @return: void
    // @par Notes:
    // Simple linear search then link insert
    //##################################################
    void insert(const T& search, const T& data)
    {
        Node* pCur = mpHead;
        while (pCur != nullptr && !(pCur->mData == search))
        {
            pCur = pCur->mpNext;
        }

        if (pCur == nullptr)
        {
            return;
        }

        Node* pNew = new Node;
        if (pNew == nullptr)
        {
            return;
        }

        pNew->mData = data;
        pNew->mpNext = pCur->mpNext;
        pCur->mpNext = pNew;
    }

    //##################################################
    // @par Name: deleteNode
    // @purpose: Delete first node with value
    // @param [in]: search - Value to remove
    // @return: void
    // @par Notes:
    // Handles head and middle deletes
    //##################################################
    void deleteNode(const T& search)
    {
        if (mpHead == nullptr)
        {
            return;
        }

        if (mpHead->mData == search)
        {
            Node* pTemp = mpHead;
            mpHead = mpHead->mpNext;
            delete pTemp;
            return;
        }

        Node* pPrev = mpHead;
        Node* pCur = mpHead->mpNext;

        while (pCur != nullptr && !(pCur->mData == search))
        {
            pPrev = pCur;
            pCur = pCur->mpNext;
        }

        if (pCur == nullptr)
        {
            return;
        }

        pPrev->mpNext = pCur->mpNext;
        delete pCur;
    }

    //##################################################
    // @par Name: contains
    // @purpose: Check if value exists in list
    // @param [in]: search - Value to find
    // @return: true if found, false otherwise
    // @par Notes:
    // Simple linear search over nodes
    //##################################################
    bool contains(const T& search) const
    {
        Node* pCur = mpHead;
        while (pCur != nullptr)
        {
            if (pCur->mData == search)
            {
                return true;
            }
            pCur = pCur->mpNext;
        }
        return false;
    }

    //##################################################
    // @par Name: printList
    // @purpose: Print all list items
    // @param [in]: None
    // @return: void
    // @par Notes:
    // Uses std::cout for simple output
    //##################################################
    void printList() const
    {
        Node* pCur = mpHead;
        while (pCur != nullptr)
        {
            std::cout << pCur->mData << std::endl;
            pCur = pCur->mpNext;
        }
    }

    //##################################################
    // @par Name: clear
    // @purpose: Delete all nodes in list
    // @param [in]: None
    // @return: void
    // @par Notes:
    // Used by destructor and callers
    //##################################################
    void clear()
    {
        Node* pCur = mpHead;
        while (pCur != nullptr)
        {
            Node* pTemp = pCur;
            pCur = pCur->mpNext;
            delete pTemp;
        }
        mpHead = nullptr;
    }
};

#endif // LINKEDLIST_H

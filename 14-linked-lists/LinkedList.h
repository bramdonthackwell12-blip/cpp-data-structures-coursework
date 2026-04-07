//##################################################
// File: LinkedList.h
// Author: Brandon Thackwell (0532506)
// Date: 11/3/25
// Assignment: Project 09 – Linked Lists
// Description: Generic singly linked list using a
//              template class. Provides add, insert,
//              delete, contains, and print.
//##################################################

#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>
using std::cout;
using std::endl;

//##################################################
// Class: LinkedList
// Purpose: Generic singly linked list (lecture-based).
// Notes: Based on Unit 10 linked list algorithm using
//        head pointer and Node structure.
//##################################################
template <class T>
class LinkedList
{
public:
    LinkedList() : mpHead(nullptr) {}

    ~LinkedList()
    {
        Node* p = mpHead;
        while (p != nullptr)
        {
            Node* del = p;
            p = p->mpNext;
            delete del;
        }
        mpHead = nullptr;
    }

    //##################################################
    // @par Name: addToEnd
    // @purpose: Adds new data to the end of the list
    // @param [in] data: T
    // @return: void
    // @par Notes: From lecture example "addNode".
    //##################################################
    void addToEnd(const T& data)
    {
        if (mpHead == nullptr)
        {
            mpHead = new Node(data);
            return;
        }

        Node* p = mpHead;
        while (p->mpNext != nullptr)
            p = p->mpNext;

        p->mpNext = new Node(data);
    }

    //##################################################
    // @par Name: insert
    // @purpose: Inserts new data after the node
    //           containing 'search'
    //##################################################
    void insert(const T& search, const T& data)
    {
        if (mpHead == nullptr) return;

        Node* p = mpHead;
        while (p != nullptr && !(p->mData == search))
            p = p->mpNext;

        if (p == nullptr) return;

        Node* n = new Node(data);
        n->mpNext = p->mpNext;
        p->mpNext = n;
    }

    //##################################################
    // @par Name: deleteNode
    // @purpose: Deletes node containing 'search'
    //##################################################
    void deleteNode(const T& search)
    {
        if (mpHead == nullptr) return;

        if (mpHead->mData == search)
        {
            Node* del = mpHead;
            mpHead = mpHead->mpNext;
            delete del;
            return;
        }

        Node* p = mpHead;
        while (p->mpNext != nullptr && !(p->mpNext->mData == search))
            p = p->mpNext;

        if (p->mpNext == nullptr) return;

        Node* del = p->mpNext;
        p->mpNext = p->mpNext->mpNext;
        delete del;
    }

    //##################################################
    // @par Name: contains
    // @purpose: Checks if list contains 'search'
    //##################################################
    bool contains(const T& search) const
    {
        Node* p = mpHead;
        while (p != nullptr)
        {
            if (p->mData == search)
                return true;
            p = p->mpNext;
        }
        return false;
    }

    //##################################################
    // @par Name: printList
    // @purpose: Prints all list nodes
    //##################################################
    void printList() const
    {
        Node* p = mpHead;
        while (p != nullptr)
        {
            cout << p->mData << endl;
            p = p->mpNext;
        }
    }

protected:
    struct Node
    {
        T mData;
        Node* mpNext;
        Node(const T& data) : mData(data), mpNext(nullptr) {}
    };

    Node* mpHead;
};

#endif

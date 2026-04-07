//##################################################
// File: DoublyLinkedList.h
// Author: Brandon Thackwell (0532506)
// Date: 11/10/25
// Assignment: Project 10 – Doubly Linked Lists
// Description: Templated doubly linked list with
//              add front/back, insert, delete, find,
//              forward/backward traversal.
//##################################################
#ifndef DOUBLY_LINKED_LIST_H
#define DOUBLY_LINKED_LIST_H

#include <iostream>
using std::cout;
using std::endl;

//##################################################
// Class: DoublyLinkedList
// Purpose: Generic DLL (head/tail, prev/next).
// Notes: Based on Unit 11 DLL patterns (Node with
//        Prev/Next, addToEnd, insert, delete).
//        Added addFront/addBack/find/printBack.
//        No STL containers used. 
//        (Unit 11 Doubly Linked Lists). 
//##################################################
template <class T>
class DoublyLinkedList
{
private:
    struct Node
    {
        T     mData;
        Node* mpNext;
        Node* mpPrev;
        Node(const T& d) : mData(d), mpNext(nullptr), mpPrev(nullptr) {}
    };

    Node* mpHead;
    Node* mpTail;

public:
    //##################################################
    // @par Name: DoublyLinkedList
    // @purpose: Init empty list
    // @param [in]: None
    // @return: None
    // @par Notes: Head/Tail = NULL (lecture).
    //##################################################
    DoublyLinkedList() : mpHead(nullptr), mpTail(nullptr) {}

    //##################################################
    // @par Name: ~DoublyLinkedList
    // @purpose: Free all nodes
    // @param [in]: None
    // @return: None
    // @par Notes: Iterative delete.
    //##################################################
    ~DoublyLinkedList()
    {
        Node* p = mpHead;
        while (p != nullptr)
        {
            Node* del = p;
            p = p->mpNext;
            delete del;
        }
        mpHead = mpTail = nullptr;
    }

    //##################################################
    // @par Name: empty
    // @purpose: True if no nodes
    // @param [in]: None
    // @return: bool
    //##################################################
    bool empty() const { return mpHead == nullptr; }

    //##################################################
    // @par Name: addFront
    // @purpose: Add node at head
    // @param [in] data: T
    // @return: void
    // @par Notes: Adjust head/prev; tail on first add.
    //##################################################
    void addFront(const T& data)
    {
        Node* n = new Node(data);
        n->mpNext = mpHead;
        if (mpHead) mpHead->mpPrev = n;
        mpHead = n;
        if (mpTail == nullptr) mpTail = n;
    }

    //##################################################
    // @par Name: addBack
    // @purpose: Add node at tail
    // @param [in] data: T
    // @return: void
    // @par Notes: Same as lecture addToEnd.
    //##################################################
    void addBack(const T& data)
    {
        if (mpHead == nullptr)
        {
            Node* n = new Node(data);
            mpHead = mpTail = n;
            return;
        }

        Node* n = new Node(data);
        n->mpPrev = mpTail;
        mpTail->mpNext = n;
        mpTail = n;
    }

    //##################################################
    // @par Name: insertAfter
    // @purpose: Insert after first node==search
    // @param [in] search: T
    // @param [in] data: T
    // @return: void
    // @par Notes: Order of links per lecture.
    //##################################################
    void insertAfter(const T& search, const T& data)
    {
        Node* p = findNode(search);
        if (!p) return;

        Node* n = new Node(data);
        n->mpNext = p->mpNext;
        n->mpPrev = p;
        if (p->mpNext) p->mpNext->mpPrev = n;
        p->mpNext = n;
        if (p == mpTail) mpTail = n;
    }

    //##################################################
    // @par Name: insertBefore
    // @purpose: Insert before first node==search
    // @param [in] search: T
    // @param [in] data: T
    // @return: void
    // @par Notes: Mirror of insertAfter.
    //##################################################
    void insertBefore(const T& search, const T& data)
    {
        Node* p = findNode(search);
        if (!p) return;

        Node* n = new Node(data);
        n->mpPrev = p->mpPrev;
        n->mpNext = p;
        if (p->mpPrev) p->mpPrev->mpNext = n;
        p->mpPrev = n;
        if (p == mpHead) mpHead = n;
    }

    //##################################################
    // @par Name: deleteValue
    // @purpose: Delete first node==search
    // @param [in] search: T
    // @return: void
    // @par Notes: End-case logic from lecture.
    //##################################################
    void deleteValue(const T& search)
    {
        Node* p = findNode(search);
        if (!p) return;

        if (p->mpPrev) p->mpPrev->mpNext = p->mpNext;
        if (p->mpNext) p->mpNext->mpPrev = p->mpPrev;
        if (p == mpHead) mpHead = p->mpNext;
        if (p == mpTail) mpTail = p->mpPrev;

        p->mpNext = p->mpPrev = nullptr;
        delete p;
    }

    //##################################################
    // @par Name: find
    // @purpose: True if list has search
    // @param [in] search: T
    // @return: bool
    //##################################################
    bool find(const T& search) const
    {
        return findNode(search) != nullptr;
    }

    //##################################################
    // @par Name: printForward
    // @purpose: Print head→tail (test helper)
    // @param [in]: None
    // @return: void
    //##################################################
    void printForward() const
    {
        Node* p = mpHead;
        while (p)
        {
            cout << p->mData << endl;
            p = p->mpNext;
        }
    }

    //##################################################
    // @par Name: printBackward
    // @purpose: Print tail→head (test helper)
    // @param [in]: None
    // @return: void
    // @par Notes: Matches Unit 11 solution.
//##################################################
    void printBackward() const
    {
        Node* p = mpTail;
        while (p)
        {
            cout << p->mData << endl;
            p = p->mpPrev;
        }
    }

    // Small helpers for ADTs
    bool popFront(T& out)
    {
        if (!mpHead) return false;
        Node* p = mpHead;
        out = p->mData;
        mpHead = mpHead->mpNext;
        if (mpHead) mpHead->mpPrev = nullptr;
        else mpTail = nullptr;
        delete p;
        return true;
    }

    bool popBack(T& out)
    {
        if (!mpTail) return false;
        Node* p = mpTail;
        out = p->mData;
        mpTail = mpTail->mpPrev;
        if (mpTail) mpTail->mpNext = nullptr;
        else mpHead = nullptr;
        delete p;
        return true;
    }

    bool peekFront(T& out) const
    {
        if (!mpHead) return false;
        out = mpHead->mData;
        return true;
    }

    bool peekBack(T& out) const
    {
        if (!mpTail) return false;
        out = mpTail->mData;
        return true;
    }

private:
    Node* findNode(const T& search) const
    {
        Node* p = mpHead;
        while (p)
        {
            if (p->mData == search) return p;
            p = p->mpNext;
        }
        return nullptr;
    }
};

#endif

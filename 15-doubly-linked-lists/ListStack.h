//##################################################
// File: ListStack.h
// Author: Brandon Thackwell (0532506)
// Date: 11/10/25
// Assignment: Project 10 – Doubly Linked Lists
// Description: Stack<T> using DoublyLinkedList<T>.
//##################################################
#ifndef LIST_STACK_H
#define LIST_STACK_H

#include "DoublyLinkedList.h"

//##################################################
// Class: ListStack
// Purpose: LIFO using DLL; top at tail.
// Notes: Uses composition (cleaner ADT boundary).
//        push→addBack, pop→popBack, peek→peekBack.
//##################################################
template <class T>
class ListStack
{
private:
    DoublyLinkedList<T> mList;

public:
    //##################################################
    // @par Name: push
    // @purpose: Push value on top
    //##################################################
    void push(const T& v) { mList.addBack(v); }

    //##################################################
    // @par Name: pop
    // @purpose: Pop top into out; false if empty
    //##################################################
    bool pop(T& out) { return mList.popBack(out); }

    //##################################################
    // @par Name: peek
    // @purpose: Read top into out; false if empty
    //##################################################
    bool peek(T& out) const { return mList.peekBack(out); }

    //##################################################
    // @par Name: empty
    // @purpose: True if no items
    //##################################################
    bool empty() const { return mList.empty(); }
};

#endif

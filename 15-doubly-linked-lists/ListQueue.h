//##################################################
// File: ListQueue.h
// Author: Brandon Thackwell (0532506)
// Date: 11/10/25
// Assignment: Project 10 – Doubly Linked Lists
// Description: Queue<T> using DoublyLinkedList<T>.
//##################################################
#ifndef LIST_QUEUE_H
#define LIST_QUEUE_H

#include "DoublyLinkedList.h"

//##################################################
// Class: ListQueue
// Purpose: FIFO using DLL; enqueue at tail,
//          dequeue at head.
// Notes: Composition; mirrors Unit 11 queue notes.
//##################################################
template <class T>
class ListQueue
{
private:
    DoublyLinkedList<T> mList;

public:
    void enqueue(const T& v) { mList.addBack(v); }
    bool dequeue(T& out) { return mList.popFront(out); }
    bool peek(T& out)  const { return mList.peekFront(out); }
    bool empty() const { return mList.empty(); }
};

#endif

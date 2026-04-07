//##################################################
// File: PairList.h
// Author: Brandon Thackwell (0532506)
// Date: 11/3/25
// Assignment: Project 09 – Linked Lists
// Description: PairList derived from LinkedList
//##################################################

#ifndef PAIRLIST_H
#define PAIRLIST_H

#include <iostream>
#include "Pair.h"
#include "LinkedList.h"
using std::cout;
using std::endl;

template <typename T>
class PairList : public LinkedList< Pair<T, T> >
{
    using Base = LinkedList< Pair<T, T> >;
    using Node = typename Base::Node;

public:
    void addPair(const T& first, const T& second)
    {
        Base::addToEnd(Pair<T, T>(first, second));
    }

    T getFirst(const T& second) const
    {
        Node* p = this->mpHead;
        while (p != nullptr)
        {
            if (p->mData.getSecond() == second)
                return p->mData.getFirst();
            p = p->mpNext;
        }
        return T();
    }

    T getSecond(const T& first) const
    {
        Node* p = this->mpHead;
        while (p != nullptr)
        {
            if (p->mData.getFirst() == first)
                return p->mData.getSecond();
            p = p->mpNext;
        }
        return T();
    }

    void deletePair(const T& first, const T& second)
    {
        if (this->mpHead == nullptr) return;

        if (this->mpHead->mData.getFirst() == first &&
            this->mpHead->mData.getSecond() == second)
        {
            Node* del = this->mpHead;
            this->mpHead = this->mpHead->mpNext;
            delete del;
            return;
        }

        Node* p = this->mpHead;
        while (p->mpNext != nullptr)
        {
            if (p->mpNext->mData.getFirst() == first &&
                p->mpNext->mData.getSecond() == second)
            {
                Node* del = p->mpNext;
                p->mpNext = p->mpNext->mpNext;
                delete del;
                return;
            }
            p = p->mpNext;
        }
    }

    void printList() const
    {
        Node* p = this->mpHead;
        while (p != nullptr)
        {
            cout << "(" << p->mData.getFirst() << ", "
                << p->mData.getSecond() << ")" << endl;
            p = p->mpNext;
        }
    }
};

#endif

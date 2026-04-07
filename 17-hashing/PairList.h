//##################################################
// File: PairList.h
// Author: Brandon Thackwell (0532506)
// Description: Template list of Pair objects
// Date: 11/30/2025
//##################################################

#ifndef PAIRLIST_H
#define PAIRLIST_H

#include <iostream>
#include <string>
#include "Pair.h"
#include "LinkedList.h"

//##################################################
// @par Name: PairList
// @purpose: Store a list of Pair<T> values
// @tparam T: Type used in Pair<T>
// @par Notes:
// Derived from LinkedList based on Unit 10
//##################################################
template <typename T>
class PairList : public LinkedList< Pair<T> >
{
public:
    //##################################################
    // @par Name: addPair
    // @purpose: Add new Pair to end of list
    // @param [in]: first - First value
    // @param [in]: second - Second value
    // @return: void
    // @par Notes:
    // Uses base addToEnd function
    //##################################################
    void addPair(const T& first, const T& second)
    {
        Pair<T> p(first, second);
        this->addToEnd(p);
    }

    //##################################################
    // @par Name: getFirst
    // @purpose: Find first by searching second
    // @param [in]: second - Value to search on
    // @return: First value or default
    // @par Notes:
    // Linear search over list nodes
    //##################################################
    T getFirst(const T& second) const
    {
        typename LinkedList< Pair<T> >::Node* pCur = this->mpHead;
        while (pCur != nullptr)
        {
            if (pCur->mData.getSecond() == second)
            {
                return pCur->mData.getFirst();
            }
            pCur = pCur->mpNext;
        }
        return T();
    }

    //##################################################
    // @par Name: getSecond
    // @purpose: Find second by searching first
    // @param [in]: first - Value to search on
    // @return: Second value or default
    // @par Notes:
    // Linear search over list nodes
    //##################################################
    T getSecond(const T& first) const
    {
        typename LinkedList< Pair<T> >::Node* pCur = this->mpHead;
        while (pCur != nullptr)
        {
            if (pCur->mData.getFirst() == first)
            {
                return pCur->mData.getSecond();
            }
            pCur = pCur->mpNext;
        }
        return T();
    }

    //##################################################
    // @par Name: deletePair
    // @purpose: Remove pair matching both values
    // @param [in]: first - First value
    // @param [in]: second - Second value
    // @return: void
    // @par Notes:
    // Walks list and unlinks matching node
    //##################################################
    void deletePair(const T& first, const T& second)
    {
        if (this->mpHead == nullptr)
        {
            return;
        }

        // handle head
        if (this->mpHead->mData.getFirst() == first &&
            this->mpHead->mData.getSecond() == second)
        {
            typename LinkedList< Pair<T> >::Node* pTemp = this->mpHead;
            this->mpHead = this->mpHead->mpNext;
            delete pTemp;
            return;
        }

        typename LinkedList< Pair<T> >::Node* pPrev = this->mpHead;
        typename LinkedList< Pair<T> >::Node* pCur = this->mpHead->mpNext;

        while (pCur != nullptr)
        {
            if (pCur->mData.getFirst() == first &&
                pCur->mData.getSecond() == second)
            {
                pPrev->mpNext = pCur->mpNext;
                delete pCur;
                return;
            }

            pPrev = pCur;
            pCur = pCur->mpNext;
        }
    }

    //##################################################
    // @par Name: printList
    // @purpose: Print all pairs in list
    // @param [in]: None
    // @return: void
    // @par Notes:
    // Outputs "first : second" per line
    //##################################################
    void printList() const
    {
        typename LinkedList< Pair<T> >::Node* pCur = this->mpHead;
        while (pCur != nullptr)
        {
            std::cout << pCur->mData.getFirst()
                << " : "
                << pCur->mData.getSecond()
                << std::endl;
            pCur = pCur->mpNext;
        }
    }

    //##################################################
    // @par Name: findByFirst
    // @purpose: Find second and offset by first
    // @param [in]: first - Key to search for
    // @param [out]: secondOut - Found value
    // @param [out]: offsetOut - Position in list
    // @return: true if found, false otherwise
    // @par Notes:
    // Used by HashTable lookup function
    //##################################################
    bool findByFirst(const T& first, T& secondOut, int& offsetOut) const
    {
        offsetOut = 0;
        typename LinkedList< Pair<T> >::Node* pCur = this->mpHead;

        while (pCur != nullptr)
        {
            if (pCur->mData.getFirst() == first)
            {
                secondOut = pCur->mData.getSecond();
                return true;
            }
            pCur = pCur->mpNext;
            offsetOut++;
        }

        return false;
    }

    //##################################################
    // @par Name: printWithHashInfo
    // @purpose: Print pairs with hash index info
    // @param [in]: hashIndex - Base hash slot
    // @return: void
    // @par Notes:
    // Formats as "name (idx - offset) number"
    //##################################################
    void printWithHashInfo(int hashIndex) const
    {
        int offset = 0;
        typename LinkedList< Pair<T> >::Node* pCur = this->mpHead;

        while (pCur != nullptr)
        {
            std::cout << pCur->mData.getFirst()
                << " (" << hashIndex << " - " << offset << ")    "
                << pCur->mData.getSecond()
                << std::endl;

            pCur = pCur->mpNext;
            offset++;
        }
    }
};

#endif // PAIRLIST_H

//##################################################
// File: PairList.h
// Author: Brandon Thackwell (0532506)
// Date: 10/19/25
// Assignment: Project 07 - Generics / Templates
// Description: PairList<T> derived from vector<Pair<T,T>>.
//              Adds pair-specific operations.
//##################################################

#ifndef PAIRLIST_H
#define PAIRLIST_H

#include <vector>
#include <iostream>
#include "Pair.h"
using std::vector;
using std::cout;
using std::endl;

//##################################################
// Class: PairList
// Purpose: Specialized list of Pair<T,T> with helpers.
// Notes: Publicly inherits vector as required by task.
//##################################################
template <typename T>
class PairList : public vector< Pair<T, T> >
{
public:
    //##################################################
    // @par Name: addPair
    // @purpose: Append (first, second)
    // @param [in] first: T
    // @param [in] second: T
    // @return: None
    //##################################################
    void addPair(const T& first, const T& second)
    {
        this->push_back(Pair<T, T>(first, second));
    }

    //##################################################
    // @par Name: getFirst
    // @purpose: Find by second -> return first
    // @param [in] second: T
    // @return: T (default T() if not found)
    //##################################################
    T getFirst(const T& second) const
    {
        for (size_t i = 0; i < this->size(); i++)
        {
            if ((*this)[i].getSecond() == second)
                return (*this)[i].getFirst();
        }
        return T();
    }

    //##################################################
    // @par Name: getSecond
    // @purpose: Find by first -> return second
    // @param [in] first: T
    // @return: T (default T() if not found)
    //##################################################
    T getSecond(const T& first) const
    {
        for (size_t i = 0; i < this->size(); i++)
        {
            if ((*this)[i].getFirst() == first)
                return (*this)[i].getSecond();
        }
        return T();
    }

    //##################################################
    // @par Name: deletePair
    // @purpose: Remove matching (first, second)
    // @param [in] first: T
    // @param [in] second: T
    // @return: None
    //##################################################
    void deletePair(const T& first, const T& second)
    {
        for (size_t i = 0; i < this->size(); i++)
        {
            if ((*this)[i].getFirst() == first && (*this)[i].getSecond() == second)
            {
                // erase current element
                this->erase(this->begin() + static_cast<long>(i));
                return;
            }
        }
    }

    //##################################################
    // @par Name: printList
    // @purpose: Print all pairs (first, second)
    // @param [in]: None
    // @return: None
    //##################################################
    void printList() const
    {
        for (size_t i = 0; i < this->size(); i++)
        {
            cout << "(" << (*this)[i].getFirst() << ", " << (*this)[i].getSecond() << ")" << endl;
        }
    }
};

#endif


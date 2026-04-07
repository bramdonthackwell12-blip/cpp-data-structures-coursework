//##################################################
// File: Pair.h
// Author: Brandon Thackwell (0532506)
// Description: Template pair class for two values
// Date: 11/30/2025
//##################################################

#ifndef PAIR_H
#define PAIR_H

#include <string>

//##################################################
// @par Name: Pair
// @purpose: Store a pair of related values
// @tparam T: Type for both values
// @par Notes:
// Simple holder used by PairList and HashTable
//##################################################
template <typename T>
class Pair
{
public:
    //##################################################
    // @par Name: Pair
    // @purpose: Working constructor for the pair
    // @param [in]: first - First value
    // @param [in]: second - Second value
    // @return: None
    // @par Notes:
    // Sets both values with basic assignment
    //##################################################
    Pair(const T& first = T(), const T& second = T())
        : mFirst(first), mSecond(second)
    {
    }

    //##################################################
    // @par Name: getFirst
    // @purpose: Get the first value
    // @param [in]: None
    // @return: First stored value
    // @par Notes:
    // Accessor is const as per style guide
    //##################################################
    T getFirst() const
    {
        return mFirst;
    }

    //##################################################
    // @par Name: getSecond
    // @purpose: Get the second value
    // @param [in]: None
    // @return: Second stored value
    // @par Notes:
    // Accessor is const as per style guide
    //##################################################
    T getSecond() const
    {
        return mSecond;
    }

    //##################################################
    // @par Name: setFirst
    // @purpose: Set the first value
    // @param [in]: first - New first value
    // @return: void
    // @par Notes:
    // Simple mutator with direct assignment
    //##################################################
    void setFirst(const T& first)
    {
        mFirst = first;
    }

    //##################################################
    // @par Name: setSecond
    // @purpose: Set the second value
    // @param [in]: second - New second value
    // @return: void
    // @par Notes:
    // Simple mutator with direct assignment
    //##################################################
    void setSecond(const T& second)
    {
        mSecond = second;
    }

private:
    T mFirst;   ///< First value in the pair
    T mSecond;  ///< Second value in the pair
};

#endif // PAIR_H


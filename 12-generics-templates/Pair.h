//##################################################
// File: Pair.h
// Author: Brandon Thackwell (0532506)
// Date: 10/19/25
// Assignment: Project 07 - Generics / Templates
// Description: Templated Pair<F,S> with basic ops.
//##################################################

#ifndef PAIR_H
#define PAIR_H

//##################################################
// Class: Pair
// Purpose: Hold two related values (first, second).
//##################################################
template <typename F, typename S>
class Pair
{
private:
    F mFirst;   // first value
    S mSecond;  // second value

public:
    //##################################################
    // @par Name: Pair
    // @purpose: Construct with first and second
    // @param [in] first: F
    // @param [in] second: S
    // @return: None
    //##################################################
    Pair(const F& first, const S& second) : mFirst(first), mSecond(second) {}

    //##################################################
    // @par Name: getFirst
    // @purpose: Return first value
    // @param [in]: None
    // @return: F
    //##################################################
    F getFirst() const { return mFirst; }

    //##################################################
    // @par Name: getSecond
    // @purpose: Return second value
    // @param [in]: None
    // @return: S
    //##################################################
    S getSecond() const { return mSecond; }

    //##################################################
    // @par Name: setFirst
    // @purpose: Set first value
    // @param [in] first: F
    // @return: None
    //##################################################
    void setFirst(const F& first) { mFirst = first; }

    //##################################################
    // @par Name: setSecond
    // @purpose: Set second value
    // @param [in] second: S
    // @return: None
    //##################################################
    void setSecond(const S& second) { mSecond = second; }
};

#endif

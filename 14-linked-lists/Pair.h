//##################################################
// File: Pair.h
// Author: Brandon Thackwell (0532506)
// Date: 11/3/25
// Assignment: Project 09 – Linked Lists
// Description: Template Pair<F,S> class
//##################################################

#ifndef PAIR_H
#define PAIR_H

template <typename F, typename S>
class Pair
{
private:
    F mFirst;
    S mSecond;

public:
    Pair(const F& first, const S& second) : mFirst(first), mSecond(second) {}

    F getFirst() const { return mFirst; }
    S getSecond() const { return mSecond; }

    void setFirst(const F& first) { mFirst = first; }
    void setSecond(const S& second) { mSecond = second; }
};

#endif

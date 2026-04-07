/*
CheckedArray.h
Brandon Thackwell (0532506)
Assignment 12 - Polymorphism
4/13/25

Implements virtual array behavior with operator[] and toString support.
*/

#ifndef CHECKEDARRAY_H
#define CHECKEDARRAY_H

#include <string>

namespace BrandonThackwellSoftwareINC {

class CheckedArray {
protected:
    int* ar;
    int size;

public:
    CheckedArray();
    CheckedArray(int size);
    virtual ~CheckedArray();

    bool initialize(int size, int val = 0);

    virtual int at(int index) const;
    virtual int operator[](int index) const;

    void set(int index, int value);

    virtual std::string toString() const;
};

}

#endif
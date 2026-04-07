/*
CheckedArray.h
Brandon Thackwell (0532506)
Assignment 11 - Inheritance
4/26/25

Implements basic bounds-checked array functionality.
*/

#ifndef CHECKEDARRAY_H
#define CHECKEDARRAY_H

class CheckedArray {
private:
    int* ar;
    int size;

public:
    CheckedArray();
    CheckedArray(int size);
    ~CheckedArray();

    bool initialize(int size, int val = 0);
    int at(int index) const;
    void set(int index, int value);
    virtual int operator[](int index) const;
    virtual std::string toString() const;
};

#endif
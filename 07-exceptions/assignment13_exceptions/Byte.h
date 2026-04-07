/*
Byte.h
Brandon Thackwell (0532506)
Assignment 13 - Exceptions
5/9/25

Derived Byte class using CheckedArray base, handles exceptions.
*/

#ifndef BYTE_H
#define BYTE_H

#include "CheckedArray.h"
#include <string>
#include <algorithm>

class Byte : public CheckedArray {
public:
    Byte();
    Byte(int value);

    Byte operator+(const Byte& b) const;
    Byte operator-(const Byte& b) const;
    Byte operator*(const Byte& b) const;
    Byte operator/(const Byte& b) const;

    Byte& operator=(const Byte& b);

    std::string toString() const override;

    void setValue(int value);
    int toInt() const;
};

#endif
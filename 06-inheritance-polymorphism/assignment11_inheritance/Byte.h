/*
Byte.h
Brandon Thackwell (0532506)
Assignment 11 - Inheritance
4/26/25

Byte class derived from CheckedArray.
*/

#ifndef BYTE_H
#define BYTE_H

#include "CheckedArray.h"
#include <algorithm>

class Byte : public CheckedArray {
public:
    Byte();
    Byte(int val);

    void setValue(int value);
    int toInt() const;
    std::string toString() const override;
};

#endif
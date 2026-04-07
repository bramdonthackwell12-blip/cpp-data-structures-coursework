/*
Byte.h
Brandon Thackwell (0532506)
Assignment 14 - Templates
5/14/25

Updated inheritance to use templated CheckedArray<int>.
*/

#ifndef BYTE_H
#define BYTE_H

#include "CheckedArray.h"
#include <algorithm>

class Byte : public CheckedArray<int> {
public:
    Byte();
    Byte(int val);
    Byte(const vector<int>& data);

    void setValue(int val);
    int bitsToInt() const;

    string toString() const override;
};

#endif
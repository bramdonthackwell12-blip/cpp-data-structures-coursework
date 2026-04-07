/*
Byte.cpp
Brandon Thackwell (0532506)
Assignment 11 - Inheritance
4/26/25

Implements Byte functions using CheckedArray.
*/

#include "Byte.h"

Byte::Byte() : CheckedArray(8) {}

Byte::Byte(int val) : CheckedArray(8) {
    setValue(val);
}

void Byte::setValue(int value) {
    int mask = 1;
    for (int i = 0; i < 8; i++) {
        if (value & mask) {
            set(i, 1);
        } else {
            set(i, 0);
        }
        mask = mask << 1;
    }
}

int Byte::toInt() const {
    int val = 0;
    int mask = 1;
    for (int i = 0; i < 8; i++) {
        if (CheckedArray::at(i) == 1) {
            val += mask;
        }
        mask = mask << 1;
    }
    return val;
}

std::string Byte::toString() const {
    std::string s = CheckedArray::toString();
    std::reverse(s.begin(), s.end());
    return s;
}
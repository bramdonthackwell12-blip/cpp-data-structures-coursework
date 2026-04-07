/*
Byte.cpp
Brandon Thackwell (0532506)
Assignment 14 - Templates
5/14/25

Updated to use templated CheckedArray<int> in base class.
*/

#include "Byte.h"

Byte::Byte() {
    initialize(8, 0);
}

Byte::Byte(int val) {
    initialize(8, 0);
    setValue(val);
}

Byte::Byte(const vector<int>& data) {
    initialize(8, 0);
    for (int i = 0; i < 8 && i < data.size(); i++) {
        set(i, data[i]);
    }
}

void Byte::setValue(int val) {
    try {
        int mask = 1;
        for (int i = 0; i < 8; i++) {
            set(i, (val & mask) ? 1 : 0);
            mask <<= 1;
        }
    } catch (CheckedArrayException& e) {
        throw e;
    }
}

int Byte::bitsToInt() const {
    try {
        int value = 0, mask = 1;
        for (int i = 0; i < 8; i++) {
            if (at(i) == 1) {
                value += at(i) * mask;
            }
            mask <<= 1;
        }
        return value;
    } catch (CheckedArrayException& e) {
        throw e;
    }
}

string Byte::toString() const {
    string s = CheckedArray<int>::toString();
    reverse(s.begin(), s.end());
    return s;
}
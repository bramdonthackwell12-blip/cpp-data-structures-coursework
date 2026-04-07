/*
Byte.cpp
Brandon Thackwell (0532506)
Assignment 12 - Polymorphism
4/13/25

Overrides toString to return reversed binary format of Byte.
*/

#include "Byte.h"
#include <bitset>
#include <algorithm>

namespace BrandonThackwellSoftwareINC {

// Default constructor
Byte::Byte() : CheckedArray(8) {
    set(0, 0); // optional
}

// Constructor with int
Byte::Byte(int value) : CheckedArray(8) {
    for (int i = 0; i < 8; i++) {
        set(i, (value >> i) & 1);
    }
}

// Overridden toString returns reversed binary string
std::string Byte::toString() const {
    std::string baseStr = CheckedArray::toString();
    std::reverse(baseStr.begin(), baseStr.end());
    return baseStr;
}

}
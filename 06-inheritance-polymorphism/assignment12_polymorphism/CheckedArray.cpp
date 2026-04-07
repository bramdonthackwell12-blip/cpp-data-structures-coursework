/*
CheckedArray.cpp
Brandon Thackwell (0532506)
Assignment 12 - Polymorphism
4/13/25

Implements base CheckedArray functionality and virtual methods.
*/

#include "CheckedArray.h"
#include <sstream>

namespace BrandonThackwellSoftwareINC {

// Default constructor
CheckedArray::CheckedArray() {
    initialize(10);
}

// Overloaded constructor
CheckedArray::CheckedArray(int s) {
    initialize(s);
}

// Destructor
CheckedArray::~CheckedArray() {
    if (ar) {
        delete[] ar;
    }
}

// Initialize function
bool CheckedArray::initialize(int s, int val) {
    if (ar != nullptr) {
        delete[] ar;
    }

    ar = new(std::nothrow) int[s];
    if (!ar) return false;

    size = s;
    for (int i = 0; i < size; i++) {
        ar[i] = val;
    }

    return true;
}

// at function (virtual)
int CheckedArray::at(int index) const {
    if (!ar || index < 0 || index >= size) return 0;
    return ar[index];
}

// operator[]
int CheckedArray::operator[](int index) const {
    return at(index);
}

// set function
void CheckedArray::set(int index, int value) {
    if (!ar || index < 0 || index >= size) return;
    ar[index] = value;
}

// toString function (virtual)
std::string CheckedArray::toString() const {
    std::ostringstream os;
    for (int i = 0; i < size; ++i) {
        os << ar[i];
    }
    return os.str();
}

}
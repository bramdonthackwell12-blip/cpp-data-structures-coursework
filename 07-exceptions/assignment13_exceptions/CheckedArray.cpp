/*
CheckedArray.cpp
Brandon Thackwell (0532506)
Assignment 13 - Exceptions
5/9/25

Implements CheckedArray functions and exception handling.
*/

#include "CheckedArray.h"
#include <sstream>
#include <iostream>

CheckedArray::CheckedArray() {
    ar = nullptr;
    size = 0;
    initialize(10);
}

CheckedArray::CheckedArray(int size) {
    ar = nullptr;
    this->size = 0;
    initialize(size);
}

CheckedArray::~CheckedArray() {
    if (ar) delete[] ar;
}

bool CheckedArray::initialize(int s, int val) {
    if (ar != nullptr) delete[] ar;

    ar = new(std::nothrow) int[s];
    if (!ar) {
        throw CheckedArrayException("Unable to allocate memory");
    }

    size = s;
    for (int i = 0; i < size; i++) {
        ar[i] = val;
    }

    return true;
}

int CheckedArray::at(int index) const {
    if (!ar || index < 0 || index >= size) {
        throw CheckedArrayException("Index out of bounds");
    }
    return ar[index];
}

void CheckedArray::set(int index, int value) {
    if (!ar || index < 0 || index >= size) {
        throw CheckedArrayException("Index out of bounds");
    }
    ar[index] = value;
}

int CheckedArray::operator[](int index) const {
    return at(index);
}

std::string CheckedArray::toString() const {
    std::ostringstream oss;
    for (int i = 0; i < size; i++) {
        oss << ar[i];
    }
    return oss.str();
}
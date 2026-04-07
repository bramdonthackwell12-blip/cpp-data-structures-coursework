/*
CheckedArray.cpp
Brandon Thackwell (0532506)
Assignment 11 - Inheritance
4/26/25

Implements CheckedArray functions with bounds checking.
*/

#include "CheckedArray.h"
#include <iostream>
#include <sstream>

using namespace std;

CheckedArray::CheckedArray() {
    initialize(10, 0);
}

CheckedArray::CheckedArray(int size) {
    initialize(size, 0);
}

CheckedArray::~CheckedArray() {
    if (ar) {
        delete[] ar;
        ar = nullptr;
    }
}

bool CheckedArray::initialize(int size, int val) {
    if (ar) {
        delete[] ar;
        ar = nullptr;
    }
    ar = new (nothrow) int[size];
    if (!ar) return false;
    this->size = size;
    for (int i = 0; i < size; i++) {
        ar[i] = val;
    }
    return true;
}

int CheckedArray::at(int index) const {
    if (!ar || index < 0 || index >= size) return 0;
    return ar[index];
}

void CheckedArray::set(int index, int value) {
    if (!ar || index < 0 || index >= size) return;
    ar[index] = value;
}

int CheckedArray::operator[](int index) const {
    return at(index);
}

std::string CheckedArray::toString() const {
    stringstream ss;
    for (int i = 0; i < size; i++) {
        ss << ar[i];
    }
    return ss.str();
}
/*
Byte.cpp
Brandon Thackwell (0532506)
Assignment 13 - Exceptions
5/9/25

Implements Byte class with exception handling from CheckedArray.
*/

#include "Byte.h"
#include <stdexcept>

Byte::Byte() {
    initialize(8, 0);
}

Byte::Byte(int value) {
    initialize(8, 0);
    setValue(value);
}

Byte Byte::operator+(const Byte& b) const {
    return Byte(this->toInt() + b.toInt());
}

Byte Byte::operator-(const Byte& b) const {
    return Byte(this->toInt() - b.toInt());
}

Byte Byte::operator*(const Byte& b) const {
    return Byte(this->toInt() * b.toInt());
}

Byte Byte::operator/(const Byte& b) const {
    return b.toInt() == 0 ? Byte(0) : Byte(this->toInt() / b.toInt());
}

Byte& Byte::operator=(const Byte& b) {
    try {
        this->setValue(b.toInt());
    } catch (const CheckedArrayException& e) {
        throw e;
    }
    return *this;
}

void Byte::setValue(int value) {
    try {
        for (int i = 0; i < 8; i++) {
            set(i, (value >> i) & 1);
        }
    } catch (const CheckedArrayException& e) {
        throw e;
    }
}

int Byte::toInt() const {
    int result = 0;
    try {
        for (int i = 0; i < 8; i++) {
            result += at(i) * (1 << i);
        }
    } catch (const CheckedArrayException& e) {
        throw e;
    }
    return result;
}

std::string Byte::toString() const {
    std::string s = CheckedArray::toString();
    std::reverse(s.begin(), s.end());
    return s;
}
/*
NumberTypes.cpp
Brandon Thackwell (0532506)
Midterm Project - Custom Random Number Generator
3/15/25

Implements Integer and Double classes with arithmetic operations.
*/

#include "NumberTypes.h"

// Integer class implementation
Integer::Integer(int val) : value(val) {}

int Integer::getValue() const {
    return value;
}

Integer Integer::operator+(const Integer& other) const {
    return Integer(value + other.value);
}

Integer Integer::operator-(const Integer& other) const {
    return Integer(value - other.value);
}

Integer Integer::operator*(const Integer& other) const {
    return Integer(value * other.value);
}

Integer Integer::operator/(const Integer& other) const {
    if (other.value == 0) {
        std::cerr << "Error: Division by zero!" << std::endl;
        return Integer(0);
    }
    return Integer(value / other.value);
}

std::ostream& operator<<(std::ostream& os, const Integer& i) {
    os << i.value;
    return os;
}

// Double class implementation
Double::Double(double val) : value(val) {}

double Double::getValue() const {
    return value;
}

Double Double::operator+(const Double& other) const {
    return Double(value + other.value);
}

Double Double::operator-(const Double& other) const {
    return Double(value - other.value);
}

Double Double::operator*(const Double& other) const {
    return Double(value * other.value);
}

Double Double::operator/(const Double& other) const {
    if (other.value == 0) {
        std::cerr << "Error: Division by zero!" << std::endl;
        return Double(0);
    }
    return Double(value / other.value);
}

std::ostream& operator<<(std::ostream& os, const Double& d) {
    os << d.value;
    return os;
}
/*
Byte.cpp  
Brandon Thackwell (0532506)  
Assignment 6 - Byte Class Integration  
Implements the Byte class used for binary operations and menu testing.  
3/2/25  
*/

#include "Byte.h"
#include <stdexcept>
#include <sstream>

// Default constructor
Byte::Byte() {
    bits.resize(8, 0);
}

// Constructor with integer value
Byte::Byte(int val) {
    bits.resize(8, 0);
    setValue(val);
}

// Constructor with vector
Byte::Byte(vector<int> ar) {
    bits.resize(8, 0);
    for (int i = 0; i < 8; i++) {
        if (ar[i] == 0 || ar[i] == 1) bits[i] = ar[i];
    }
}

// Convert bits to integer
int Byte::bitsToInt() const {
    int value = 0;
    for (int i = 0; i < 8; i++) {
        value += bits[i] * (1 << i);
    }
    return value;
}

// Set value in bits
void Byte::setValue(int value) {
    for (int i = 0; i < 8; i++) {
        bits[i] = (value >> i) & 1;
    }
}

// Get bit at index
int Byte::at(int index) const {
    if (index < 0 || index >= 8) throw out_of_range("Index must be 0-7");
    return bits[index];
}

// Convert to string
string Byte::toString() const {
    string s;
    for (int i = 7; i >= 0; i--) {
        s += to_string(bits[i]);
    }
    return s;
}

// Convert to int
int Byte::toInt() const {
    return bitsToInt();
}

// Arithmetic operators
Byte Byte::operator+(const Byte& b) const { return Byte(toInt() + b.toInt()); }
Byte Byte::operator-(const Byte& b) const { return Byte(toInt() - b.toInt()); }
Byte Byte::operator*(const Byte& b) const { return Byte(toInt() * b.toInt()); }
Byte Byte::operator/(const Byte& b) const {
    return b.toInt() == 0 ? Byte(0) : Byte(toInt() / b.toInt());
}

// Assignment operator
Byte& Byte::operator=(const Byte& b) {
    if (this != &b) {
        setValue(b.toInt());
    }
    return *this;
}

// Comparison operators
bool Byte::operator==(const Byte& b) const { return toInt() == b.toInt(); }
bool Byte::operator!=(const Byte& b) const { return toInt() != b.toInt(); }

// Array index operator
int Byte::operator[](int index) const {
    return at(index);
}

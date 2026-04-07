/*
Byte.cpp
Brandon Thackwell (0532506)
Assignment 2 class construction
1/26/25
*/


#include "Byte.h"
#include <stdexcept>
#include <sstream>

// Converts the bits array into an integer value
int Byte::bitsToInt() {
    int value = 0;
    for (int i = 0; i < 8; i++) {
        if (bits[i]) {
            value += (1 << i); 
        }
    }
    return value;
}

// Sets the bits array 
void Byte::setValue(int value) {
    for (int i = 0; i < 8; i++) {
        bits[i] = (value >> i) & 1; 
    }
}

// Returns the bit 
int Byte::at(int index) {
    if (index < 0 || index >= 8) {
        throw out_of_range("Index must be between 0 and 7");
    }
    return bits[index];
}

// Creates a string representation
string Byte::toString() {
    ostringstream oss;
    for (int i = 7; i >= 0; i--) { // Start from the most significant bit
        oss << bits[i];
    }
    return oss.str();
}

// Returns the integer value of the byte
int Byte::toInt() {
    return bitsToInt();
}
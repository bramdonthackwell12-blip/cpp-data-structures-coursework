/*
Byte.cpp
Brandon Thackwell (0532506)
Assignment 3 Overloaded Constructors
2/1/25

In this assignment you are taking your byte class from assignment 2, and adding new constructors to it. We will continue to use our byte class code through the rest of the semester. Here are the specifics:

Constructors:
Byte() – Default constructor that sets all bits to 0. You should delegate this constructor so that it calls Byte(int val). We want to keep one code path wherever possible.
Byte(int val) – Sets the bits correctly for the value being passed in. For instance, if you input 7 the bits should be 00000111 or stored as 11100000
Byte(int ar[]) – Stores the values in the array to the appropriate bits. Please note that you need to make sure that each value of the array contains either a 1 or a 0. If it does not set all bits to 0
Functionality
Add the following functions to your Byte class.
•    add
•    sub
•    mul
•    div

Each of these takes as an argument a primitive int variable and returns a complex type Byte that contains the answer.
*/

#include "Byte.h"
#include <stdexcept>
#include <sstream>

// Default constructor (delegates to Byte(int))
Byte::Byte() : Byte(0) {}

// Sets bits for an integer
Byte::Byte(int val) {
    for (int i = 0; i < 8; i++) {
        bits[i] = (val >> i) & 1;
    }
}

// Sets bits from array, checks for invalid values
Byte::Byte(int ar[]) {
    for (int i = 0; i < 8; i++) {
        if (ar[i] != 0 && ar[i] != 1) {
            setValue(0);
            return;
        }
        bits[i] = ar[i];
    }
}

// Adds integer, returns Byte
Byte Byte::add(int val) {
    return Byte(this->toInt() + val);
}

// Subtracts integer
Byte Byte::sub(int val) {
    return Byte(this->toInt() - val);
}

// Multiplies integer
Byte Byte::mul(int val) {
    return Byte(this->toInt() * val);
}

// Divides integer (no error handling for div by 0)
Byte Byte::div(int val) {
    return val == 0 ? Byte(0) : Byte(this->toInt() / val);
}

// Converts bits to integer
int Byte::bitsToInt() {
    int value = 0;
    for (int i = 0; i < 8; i++) {
        if (bits[i]) value += (1 << i);
    }
    return value;
}

// Sets bits
void Byte::setValue(int value) {
    for (int i = 0; i < 8; i++) {
        bits[i] = (value >> i) & 1;
    }
}

// Gets bit at index
int Byte::at(int index) {
    if (index < 0 || index >= 8) throw out_of_range("Index must be 0-7");
    return bits[index];
}

// Returns bit string
string Byte::toString() {
    ostringstream oss;
    for (int i = 7; i >= 0; i--) oss << bits[i];
    return oss.str();
}

// Returns int value
int Byte::toInt() {
    return bitsToInt();
}
/*
Byte.h  
Brandon Thackwell (0532506)  
Assignment 6 - Byte Class Integration  
Provides the Byte class used for binary operations and menu testing.  
3/2/25  
*/

#ifndef BYTE_H
#define BYTE_H

#include <vector>
#include <string>

using namespace std;

class Byte {
private:
    vector<int> bits; // Vector for 8-bit storage
    int bitsToInt() const;  // Converts bits to int

public:
    // Constructors
    Byte();
    Byte(int val);
    Byte(vector<int> ar);

    // Arithmetic operators
    Byte operator+(const Byte& b) const;
    Byte operator-(const Byte& b) const;
    Byte operator*(const Byte& b) const;
    Byte operator/(const Byte& b) const;

    // Assignment operator
    Byte& operator=(const Byte& b);

    // Comparison operators
    bool operator==(const Byte& b) const;
    bool operator!=(const Byte& b) const;

    // Array index operator
    int operator[](int index) const;

    // Utility functions
    void setValue(int value);
    int at(int index) const;
    string toString() const;
    int toInt() const;
};

#endif
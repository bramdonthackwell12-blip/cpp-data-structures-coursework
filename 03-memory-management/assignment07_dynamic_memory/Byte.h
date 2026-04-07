/*
Byte.h
Brandon Thackwell (0532506)
Assignment 7 - Dynamic Memory Allocation

Defines the Byte class for 8-bit binary operations and memory-based testing.
3/3/25
*/

#ifndef BYTE_H
#define BYTE_H

#include <vector>
#include <string>

using namespace std;

class Byte {
private:
    vector<int> bits;
    int bitsToInt() const;

public:
    Byte();
    Byte(int val);
    Byte(vector<int> ar);

    Byte operator+(const Byte& b) const;
    Byte operator-(const Byte& b) const;
    Byte operator*(const Byte& b) const;
    Byte operator/(const Byte& b) const;

    Byte& operator=(const Byte& b);

    bool operator==(const Byte& b) const;
    bool operator!=(const Byte& b) const;

    int operator[](int index) const;

    void setValue(int value);
    int at(int index) const;
    string toString() const;
    int toInt() const;
};

#endif
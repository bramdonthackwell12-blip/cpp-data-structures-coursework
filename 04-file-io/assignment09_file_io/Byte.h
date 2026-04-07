/*
Byte.h
Brandon Thackwell (0532506)
Assignment 9 - File IO
3/24/25

Defines Byte class to simulate 8-bit binary values.
*/

#ifndef BYTE_H
#define BYTE_H

#include <vector>
#include <string>

class Byte {
private:
    std::vector<int> bits;
    int bitsToInt() const;

public:
    Byte();
    Byte(int val);
    Byte(std::vector<int> ar);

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
    std::string toString() const;
    int toInt() const;
};

#endif
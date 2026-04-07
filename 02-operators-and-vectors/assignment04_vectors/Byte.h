/*
Byte.h
Brandon Thackwell (0532506)
Assignment 4 - Vectors
Updated Assignment 3
Modified byte class, replaced array with vector,
added overloaded artihmetic functions
2/10/25
*/

#ifndef BYTE_H
#define BYTE_H

#include <vector>
#include <string>

using namespace std;

class Byte {
private:
    vector<int> bits; // Vector for 8-bit storage
    int bitsToInt();  // Converts bits to int

public:
    // Constructors
    Byte();
    Byte(int val);
    Byte(vector<int> ar);

    // Arithmetic functions (overloaded)
    Byte add(int val);
    Byte add(Byte b);
    Byte sub(int val);
    Byte sub(Byte b);
    Byte mul(int val);
    Byte mul(Byte b);
    Byte div(int val);
    Byte div(Byte b);

    void setValue(int value);
    int at(int index);
    string toString();
    int toInt();
};

#endif
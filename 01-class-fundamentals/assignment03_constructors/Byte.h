/*
Byte.h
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

#ifndef BYTE_H
#define BYTE_H

#include <string>

using namespace std;

class Byte {
private:
    int bits[8];  // 8-bit storage
    int bitsToInt();

public:
    // Constructors
    Byte();
    Byte(int val);
    Byte(int ar[]);

    // Operations
    Byte add(int val);
    Byte sub(int val);
    Byte mul(int val);
    Byte div(int val);

    void setValue(int value);
    int at(int index);
    string toString();
    int toInt();
};

#endif
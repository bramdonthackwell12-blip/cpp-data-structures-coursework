/*
Byte.h
Brandon Thackwell (0532506)
Assignment 2 class construction
1/26/25
*/


#ifndef BYTE_H
#define BYTE_H

#include <string>

using namespace std;

class Byte {
private:
    int bits[8];          // Stores the 8 bits of the byte
    int bitsToInt();      // Converts the bits array to an integer

public:
    void setValue(int value); // Sets the byte's value
    int at(int index);        
    string toString();        
    int toInt();              
};

#endif
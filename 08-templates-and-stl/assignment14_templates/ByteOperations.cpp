/*
ByteOperations.cpp
Brandon Thackwell (0532506)
Assignment 14 - Templates
5/14/25

Byte operations using dynamic memory, updated for templated base class.
*/

#include "Byte.h"
#include "ByteOperations.h"
#include <iostream>
using namespace std;

void testByteAddition() {
    try {
        Byte* b = new Byte();
        int val;
        cout << "Enter value to add: ";
        cin >> val;

        Byte result(*b);
        result.setValue(b->bitsToInt() + val);

        cout << "Result: " << result.bitsToInt() << " (" << result.toString() << ")\n";
        delete b;
    } catch (CheckedArrayException& e) {
        cout << "Error: " << e.what() << endl;
    }
}

void testByteIndexing() {
    try {
        Byte b(7);
        int i;
        cout << "Enter bit index (0–7): ";
        cin >> i;
        cout << "Bit at index " << i << ": " << b[i] << endl;
    } catch (CheckedArrayException& e) {
        cout << "Error: " << e.what() << endl;
    }
}
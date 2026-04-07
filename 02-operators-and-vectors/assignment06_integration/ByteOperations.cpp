/*
ByteOperations.cpp
Brandon Thackwell (0532506)
Assignment 6 - Byte Class Integration

Implements Byte class operations for the menu system.
3/2/25
*/

#include "ByteOperations.h"

// Test addition using Byte class
void testByteAddition() {
    cout << "Testing Byte Addition" << endl;
    Byte b1;
    int value;
    cout << "Enter a whole number: ";
    cin >> value;
    b1 = b1 + Byte(value);
    cout << "Result (as Int): " << b1.toInt() << endl;
    cout << "Result (as String): " << b1.toString() << endl;
}

// Test subtraction using Byte class
void testByteSubtraction() {
    cout << "Testing Byte Subtraction" << endl;
    Byte b1;
    int value;
    cout << "Enter a whole number: ";
    cin >> value;
    b1 = b1 - Byte(value);
    cout << "Result (as Int): " << b1.toInt() << endl;
    cout << "Result (as String): " << b1.toString() << endl;
}

// Test multiplication using Byte class
void testByteMultiplication() {
    cout << "Testing Byte Multiplication" << endl;
    Byte b1;
    int value;
    cout << "Enter a whole number: ";
    cin >> value;
    b1 = b1 * Byte(value);
    cout << "Result (as Int): " << b1.toInt() << endl;
    cout << "Result (as String): " << b1.toString() << endl;
}

// Test division using Byte class
void testByteDivision() {
    cout << "Testing Byte Division" << endl;
    Byte b1;
    int value;
    cout << "Enter a whole number (non-zero): ";
    cin >> value;
    if (value != 0) {
        b1 = b1 / Byte(value);
        cout << "Result (as Int): " << b1.toInt() << endl;
        cout << "Result (as String): " << b1.toString() << endl;
    } else {
        cout << "Error: Cannot divide by zero!" << endl;
    }
}

// Test array indexing using Byte class
void testByteIndexing() {
    cout << "Testing Byte Indexing" << endl;
    Byte b(7); // Example value
    int index;
    cout << "Enter an index (0-7): ";
    cin >> index;
    if (index >= 0 && index < 8) {
        cout << "Bit at index " << index << ": " << b[index] << endl;
    } else {
        cout << "Error: Out of range!" << endl;
    }
}
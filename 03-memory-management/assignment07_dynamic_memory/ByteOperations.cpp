/*
ByteOperations.cpp
Brandon Thackwell (0532506)
Assignment 7 - Dynamic Memory Allocation

Implements Byte class operations using dynamically allocated memory.
Ensures memory is properly deleted to prevent memory leaks.
3/3/25
*/

#include "ByteOperations.h"

// Test addition using dynamically allocated Byte objects
void testByteAddition() {
    cout << "Testing Byte Addition" << endl;
    Byte* b1 = new (nothrow) Byte();
    if (!b1) {
        cout << "Unable to allocate memory for Byte object" << endl;
        return;
    }

    int value;
    cout << "Enter a whole number: ";
    cin >> value;

    Byte* result = new (nothrow) Byte((*b1) + Byte(value));
    if (!result) {
        cout << "Unable to allocate memory for Byte object" << endl;
        delete b1;
        return;
    }

    cout << "Result (as Int): " << result->toInt() << endl;
    cout << "Result (as String): " << result->toString() << endl;

    delete b1;
    delete result;
}

// Test subtraction using dynamically allocated Byte objects
void testByteSubtraction() {
    cout << "Testing Byte Subtraction" << endl;
    Byte* b1 = new (nothrow) Byte();
    if (!b1) {
        cout << "Unable to allocate memory for Byte object" << endl;
        return;
    }

    int value;
    cout << "Enter a whole number: ";
    cin >> value;

    Byte* result = new (nothrow) Byte((*b1) - Byte(value));
    if (!result) {
        cout << "Unable to allocate memory for Byte object" << endl;
        delete b1;
        return;
    }

    cout << "Result (as Int): " << result->toInt() << endl;
    cout << "Result (as String): " << result->toString() << endl;

    delete b1;
    delete result;
}

// Test multiplication using dynamically allocated Byte objects
void testByteMultiplication() {
    cout << "Testing Byte Multiplication" << endl;
    Byte* b1 = new (nothrow) Byte();
    if (!b1) {
        cout << "Unable to allocate memory for Byte object" << endl;
        return;
    }

    int value;
    cout << "Enter a whole number: ";
    cin >> value;

    Byte* result = new (nothrow) Byte((*b1) * Byte(value));
    if (!result) {
        cout << "Unable to allocate memory for Byte object" << endl;
        delete b1;
        return;
    }

    cout << "Result (as Int): " << result->toInt() << endl;
    cout << "Result (as String): " << result->toString() << endl;

    delete b1;
    delete result;
}

// Test division using dynamically allocated Byte objects
void testByteDivision() {
    cout << "Testing Byte Division" << endl;
    Byte* b1 = new (nothrow) Byte();
    if (!b1) {
        cout << "Unable to allocate memory for Byte object" << endl;
        return;
    }

    int value;
    cout << "Enter a whole number (non-zero): ";
    cin >> value;

    if (value != 0) {
        Byte* result = new (nothrow) Byte((*b1) / Byte(value));
        if (!result) {
            cout << "Unable to allocate memory for Byte object" << endl;
            delete b1;
            return;
        }

        cout << "Result (as Int): " << result->toInt() << endl;
        cout << "Result (as String): " << result->toString() << endl;

        delete result;
    } else {
        cout << "Error: Cannot divide by zero!" << endl;
    }

    delete b1;
}

// Test array indexing using dynamically allocated Byte objects
void testByteIndexing() {
    cout << "Testing Byte Indexing" << endl;
    Byte* b = new (nothrow) Byte(7);
    if (!b) {
        cout << "Unable to allocate memory for Byte object" << endl;
        return;
    }

    int index;
    cout << "Enter an index (0-7): ";
    cin >> index;

    if (index >= 0 && index < 8) {
        cout << "Bit at index " << index << ": " << (*b)[index] << endl;
    } else {
        cout << "Error: Index out of range!" << endl;
    }

    delete b;
}
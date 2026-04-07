/*
ByteOperations.cpp
Brandon Thackwell (0532506)
Assignment 9 - File IO
3/24/25

Implements Byte class tests and file I/O functions.
*/

#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>
#include "Byte.h"
#include "ByteOperations.h"

using namespace std;

void testByteAddition() {
    cout << "Testing Byte Addition\n";
    Byte* b1 = new(nothrow) Byte();
    if (!b1) { cout << "Unable to allocate memory for Byte object\n"; return; }

    int value;
    cout << "Enter a whole number: ";
    cin >> value;

    Byte* result = new(nothrow) Byte((*b1) + Byte(value));
    if (!result) { cout << "Unable to allocate memory\n"; delete b1; return; }

    cout << "Result (as Int): " << result->toInt() << "\n";
    cout << "Result (as String): " << result->toString() << "\n";

    delete b1;
    delete result;
}

void testByteSubtraction() {
    cout << "Testing Byte Subtraction\n";
    Byte* b1 = new(nothrow) Byte();
    if (!b1) { cout << "Unable to allocate memory for Byte object\n"; return; }

    int value;
    cout << "Enter a whole number: ";
    cin >> value;

    Byte* result = new(nothrow) Byte((*b1) - Byte(value));
    if (!result) { cout << "Unable to allocate memory\n"; delete b1; return; }

    cout << "Result (as Int): " << result->toInt() << "\n";
    cout << "Result (as String): " << result->toString() << "\n";

    delete b1;
    delete result;
}

void testByteMultiplication() {
    cout << "Testing Byte Multiplication\n";
    Byte* b1 = new(nothrow) Byte();
    if (!b1) { cout << "Unable to allocate memory\n"; return; }

    int value;
    cout << "Enter a whole number: ";
    cin >> value;

    Byte* result = new(nothrow) Byte((*b1) * Byte(value));
    if (!result) { cout << "Unable to allocate memory\n"; delete b1; return; }

    cout << "Result (as Int): " << result->toInt() << "\n";
    cout << "Result (as String): " << result->toString() << "\n";

    delete b1;
    delete result;
}

void testByteDivision() {
    cout << "Testing Byte Division\n";
    Byte* b1 = new(nothrow) Byte();
    if (!b1) { cout << "Unable to allocate memory\n"; return; }

    int value;
    cout << "Enter a whole number: ";
    cin >> value;

    if (value != 0) {
        Byte* result = new(nothrow) Byte((*b1) / Byte(value));
        if (!result) { cout << "Unable to allocate memory\n"; delete b1; return; }

        cout << "Result (as Int): " << result->toInt() << "\n";
        cout << "Result (as String): " << result->toString() << "\n";
        delete result;
    } else {
        cout << "Error: Division by zero\n";
    }

    delete b1;
}

void testByteIndexing() {
    cout << "Testing Byte Indexing\n";
    Byte* b = new(nothrow) Byte(7);
    if (!b) { cout << "Unable to allocate memory\n"; return; }

    int index;
    cout << "Enter an index (0-7): ";
    cin >> index;

    if (index >= 0 && index < 8)
        cout << "Bit at index " << index << ": " << (*b)[index] << "\n";
    else
        cout << "Error: Index out of range\n";

    delete b;
}

// File I/O - Write 100 random doubles to Numbers.txt
void generateRandom() {
    ofstream outFile("Numbers.txt");
    if (!outFile) {
        cout << "Error opening file.\n";
        return;
    }

    for (int i = 0; i < 100; ++i) {
        double r = (((double)rand() / RAND_MAX) * (250 - 1)) + 1;
        outFile << fixed << setprecision(5) << r << endl;
    }

    outFile.close();
    cout << "100 random doubles written to Numbers.txt\n";
}

// File I/O - Read, truncate, convert using Byte, output to binary.txt
void parseFile() {
    ifstream inFile("Numbers.txt");
    ofstream outFile("binary.txt");
    if (!inFile || !outFile) {
        cout << "Error opening file.\n";
        return;
    }

    double val;
    while (inFile >> val) {
        int truncated = static_cast<int>(val);
        Byte b(truncated);
        outFile << truncated << " – binary: " << b.toString() << endl;
    }

    cout << "Binary output written to binary.txt\n";
    inFile.close();
    outFile.close();
}
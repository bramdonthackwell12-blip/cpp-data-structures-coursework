/*
ByteOperations.cpp
Brandon Thackwell (0532506)
Assignment 8 - Namespaces, Singleton Pattern
3/12/25

Byte test function definitions using dynamic memory and namespaces.
*/

#include "ByteOperations.h"

namespace BrandonThackwellSoftwareINC {

void testByteAddition() {
    std::cout << "Testing Byte Addition" << std::endl;
    Byte* b1 = new (std::nothrow) Byte();
    if (!b1) {
        std::cout << "Unable to allocate memory for Byte object" << std::endl;
        return;
    }

    int value;
    std::cout << "Enter a whole number: ";
    std::cin >> value;

    Byte* result = new (std::nothrow) Byte((*b1) + Byte(value));
    if (!result) {
        std::cout << "Unable to allocate memory for Byte object" << std::endl;
        delete b1;
        return;
    }

    std::cout << "Result (as Int): " << result->toInt() << std::endl;
    std::cout << "Result (as String): " << result->toString() << std::endl;

    delete b1;
    delete result;
}

void testByteSubtraction() {
    std::cout << "Testing Byte Subtraction" << std::endl;
    Byte* b1 = new (std::nothrow) Byte();
    if (!b1) {
        std::cout << "Unable to allocate memory for Byte object" << std::endl;
        return;
    }

    int value;
    std::cout << "Enter a whole number: ";
    std::cin >> value;

    Byte* result = new (std::nothrow) Byte((*b1) - Byte(value));
    if (!result) {
        std::cout << "Unable to allocate memory for Byte object" << std::endl;
        delete b1;
        return;
    }

    std::cout << "Result (as Int): " << result->toInt() << std::endl;
    std::cout << "Result (as String): " << result->toString() << std::endl;

    delete b1;
    delete result;
}

void testByteMultiplication() {
    std::cout << "Testing Byte Multiplication" << std::endl;
    Byte* b1 = new (std::nothrow) Byte();
    if (!b1) {
        std::cout << "Unable to allocate memory for Byte object" << std::endl;
        return;
    }

    int value;
    std::cout << "Enter a whole number: ";
    std::cin >> value;

    Byte* result = new (std::nothrow) Byte((*b1) * Byte(value));
    if (!result) {
        std::cout << "Unable to allocate memory for Byte object" << std::endl;
        delete b1;
        return;
    }

    std::cout << "Result (as Int): " << result->toInt() << std::endl;
    std::cout << "Result (as String): " << result->toString() << std::endl;

    delete b1;
    delete result;
}

void testByteDivision() {
    std::cout << "Testing Byte Division" << std::endl;
    Byte* b1 = new (std::nothrow) Byte();
    if (!b1) {
        std::cout << "Unable to allocate memory for Byte object" << std::endl;
        return;
    }

    int value;
    std::cout << "Enter a whole number: ";
    std::cin >> value;

    if (value != 0) {
        Byte* result = new (std::nothrow) Byte((*b1) / Byte(value));
        if (!result) {
            std::cout << "Unable to allocate memory for Byte object" << std::endl;
            delete b1;
            return;
        }

        std::cout << "Result (as Int): " << result->toInt() << std::endl;
        std::cout << "Result (as String): " << result->toString() << std::endl;

        delete result;
    } else {
        std::cout << "Error: Cannot divide by zero!" << std::endl;
    }

    delete b1;
}

void testByteIndexing() {
    std::cout << "Testing Byte Indexing" << std::endl;
    Byte* b = new (std::nothrow) Byte(7);
    if (!b) {
        std::cout << "Unable to allocate memory for Byte object" << std::endl;
        return;
    }

    int index;
    std::cout << "Enter an index (0-7): ";
    std::cin >> index;

    if (index >= 0 && index < 8) {
        std::cout << "Bit at index " << index << ": " << (*b)[index] << std::endl;
    } else {
        std::cout << "Error: Index out of range!" << std::endl;
    }

    delete b;
}

}
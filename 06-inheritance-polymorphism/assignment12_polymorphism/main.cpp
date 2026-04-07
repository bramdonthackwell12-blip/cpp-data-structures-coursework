/*
main.cpp
Brandon Thackwell (0532506)
Assignment 12 - Polymorphism
4/13/25

Tests polymorphism and array behavior using CheckedArray and Byte.
*/

#include <iostream>
#include "CheckedArray.h"
#include "Byte.h"

using namespace std;

int main() {
    // Base class pointer to CheckedArray
    BrandonThackwellSoftwareINC::CheckedArray* arr = new BrandonThackwellSoftwareINC::CheckedArray(5);
    arr->set(0, 1);
    arr->set(1, 2);
    arr->set(2, 3);
    arr->set(3, 4);
    arr->set(4, 5);

    cout << "CheckedArray toString: " << arr->toString() << endl;

    delete arr;

    // Base class pointer to Byte object
    BrandonThackwellSoftwareINC::CheckedArray* b = new BrandonThackwellSoftwareINC::Byte(7);
    cout << "Byte toString (reversed): " << b->toString() << endl;
    cout << "Byte at index 2: " << (*b)[2] << endl;

    delete b;

    return 0;
}
/*
main.cpp
Brandon Thackwell (0532506)
Assignment 13 - Exceptions
5/9/25

Tests CheckedArray and Byte with exception handling.
*/

#include <iostream>
#include "Byte.h"

using namespace std;

int main() {
    try {
        Byte b;
        b.setValue(255); // Should be fine

        cout << "Byte to int: " << b.toInt() << endl;
        cout << "Byte as string: " << b.toString() << endl;

        // Trigger out-of-bounds error
        b.set(10, 1);
    } catch (const CheckedArrayException& e) {
        cout << "Exception caught in main: " << e.what() << endl;
    }

    return 0;
}
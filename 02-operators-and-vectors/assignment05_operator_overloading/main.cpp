/*
main.cpp
Brandon Thackwell (0532506)
Assignment 5 - Operator Overloading
Added Arithmetic and Comparison Operators as well as an index operator
2/23/25
*/

#include <iostream>
#include "byte.h"

using namespace std;

int main() {
    Byte b1(7);
    Byte b2(3);

    // Testing overloaded arithmetic operators
    Byte b3 = b1 + b2;
    cout << "7 + 3 = " << b3.toInt() << " (" << b3.toString() << ")" << endl;

    Byte b4 = b1 - Byte(2);
    cout << "7 - 2 = " << b4.toInt() << " (" << b4.toString() << ")" << endl;

    Byte b5 = b1 * Byte(2);
    cout << "7 * 2 = " << b5.toInt() << " (" << b5.toString() << ")" << endl;

    Byte b6 = b1 / Byte(2);
    cout << "7 / 2 = " << b6.toInt() << " (" << b6.toString() << ")" << endl;

    // Testing assignment operator
    Byte b7 = b1;
    cout << "Assignment b7 = b1: " << b7.toInt() << " (" << b7.toString() << ")" << endl;

    // Testing comparison operators
    cout << "b1 == b2: " << (b1 == b2 ? "true" : "false") << endl;
    cout << "b1 != b2: " << (b1 != b2 ? "true" : "false") << endl;

    // Testing array index operator
    cout << "Bit at index 1 of b3: " << b3[1] << endl;

    return 0;
}
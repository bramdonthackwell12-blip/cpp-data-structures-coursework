/*
Main.cpp
Brandon Thackwell (0532506)
Assignment 11 - Inheritance
4/26/25

Tests CheckedArray and Byte classes.
*/

#include <iostream>
#include "Byte.h"

using namespace std;

int main() {
    Byte b(7);

    cout << "Byte as Int: " << b.toInt() << endl;
    cout << "Byte as String: " << b.toString() << endl;

    return 0;
}
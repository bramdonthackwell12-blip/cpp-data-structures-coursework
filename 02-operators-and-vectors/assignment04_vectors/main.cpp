/*
main.cpp
Brandon Thackwell (0532506)
Assignment 4 - Vectors
Updated Assignment 3
Modified byte class, replaced array with vector,
added overloaded artihmetic functions
2/10/25
*/

#include <iostream>
#include "Byte.h"

using namespace std;

int main() {
    Byte b1(7);
    Byte b2(3);

    Byte b3 = b1.add(b2);
    cout << "Add 7 + 3: " << b3.toInt() << " (" << b3.toString() << ")" << endl;

    Byte b4 = b1.sub(2);
    cout << "Subtract 7 - 2: " << b4.toInt() << " (" << b4.toString() << ")" << endl;

    Byte b5 = b1.mul(2);
    cout << "Multiply 7 * 2: " << b5.toInt() << " (" << b5.toString() << ")" << endl;

    Byte b6 = b1.div(2);
    cout << "Divide 7 / 2: " << b6.toInt() << " (" << b6.toString() << ")" << endl;

    return 0;
}
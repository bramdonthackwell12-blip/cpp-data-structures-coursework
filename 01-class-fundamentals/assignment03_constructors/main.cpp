/*
main.cpp
Brandon Thackwell (0532506)
Assignment 3 Overloaded Constructors 
2/1/25

In this assignment you are taking your byte class from assignment 2, and adding new constructors to it. We will continue to use our byte class code through the rest of the semester. Here are the specifics:

Constructors:
Byte() – Default constructor that sets all bits to 0. You should delegate this constructor so that it calls Byte(int val). We want to keep one code path wherever possible.
Byte(int val) – Sets the bits correctly for the value being passed in. For instance, if you input 7 the bits should be 00000111 or stored as 11100000
Byte(int ar[]) – Stores the values in the array to the appropriate bits. Please note that you need to make sure that each value of the array contains either a 1 or a 0. If it does not set all bits to 0
Functionality
Add the following functions to your Byte class.
•    add
•    sub
•    mul
•    div

Each of these takes as an argument a primitive int variable and returns a complex type Byte that contains the answer.
*/


#include <iostream>
#include "Byte.h"

using namespace std;

int main() {
    Byte byte;

    // Test setValue and binary
    byte.setValue(99);
    cout << "Binary representation of 99: " << byte.toString() << endl;

    // Display each bit
    cout << "Bits of the byte:" << endl;
    for (int i = 0; i < 8; i++) {
        cout << "Bit " << i << ": " << byte.at(i) << endl;
    }

    // Convert back to integer and display
    cout << "Integer value of the byte: " << byte.toInt() << endl;

    // Test edge cases: maximum and minimum values
    byte.setValue(255);
    cout << "Max value (255) in binary: " << byte.toString() << endl;

    byte.setValue(0);
    cout << "Min value (0) in binary: " << byte.toString() << endl;

    // Test invalid index access
    try {
        byte.at(8);
    }
    catch (const out_of_range& e) {
        cout << "Exception: " << e.what() << endl;
    }

    // Test arithmetic functions
    Byte b1(7);
    Byte b2 = b1.add(2);
    cout << "Add 7 + 2: " << b2.toInt() << " (" << b2.toString() << ")" << endl;

    Byte b3 = b1.sub(3);
    cout << "Subtract 7 - 3: " << b3.toInt() << " (" << b3.toString() << ")" << endl;

    Byte b4 = b1.mul(2);
    cout << "Multiply 7 * 2: " << b4.toInt() << " (" << b4.toString() << ")" << endl;

    Byte b5 = b1.div(2);
    cout << "Divide 7 / 2: " << b5.toInt() << " (" << b5.toString() << ")" << endl;

    return 0;
}
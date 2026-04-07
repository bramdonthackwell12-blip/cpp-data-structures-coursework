/*
main.cpp
Brandon Thackwell (0532506)
Assignment 2 class construction
1/26/25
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

    return 0;
}
/*
main.cpp
Brandon Thackwell (0532506)
Assignment 10 - Recursion
4/5/25

In this assignment we use recursion to simulate bitwise operations.
We convert integers to bit arrays and back using simple recursive logic.
*/

#include <iostream>
using namespace std;

// Recursive function to set bits from an integer
void setValue(int ar[], int value, int index = 0) {
    if (index >= 8) return;                  // base case
    ar[index] = (value >> index) & 1;        // get bit at index
    setValue(ar, value, index + 1);          // recursive call
}

// Recursive function to convert bits back to integer
int bitsToInt(int ar[], int index = 0, int mask = 1) {
    if (index >= 8) return 0;                             // base case
    return (ar[index] * mask) + bitsToInt(ar, index + 1, mask << 1); // recursive sum
}

// Prints bit array (MSB to LSB)
void printBits(int ar[], int size) {
    for (int i = size - 1; i >= 0; i--) {
        cout << ar[i];
    }
    cout << endl;
}

int main() {
    int bits[8]; // array to hold 8 bits

    // Test 1 - value 7
    int test1 = 7;
    setValue(bits, test1);
    cout << "Binary of " << test1 << ": ";
    printBits(bits, 8);
    cout << "Converted back to int: " << bitsToInt(bits) << endl << endl;

    // Test 2 - value 213
    int test2 = 213;
    setValue(bits, test2);
    cout << "Binary of " << test2 << ": ";
    printBits(bits, 8);
    cout << "Converted back to int: " << bitsToInt(bits) << endl << endl;

    // Test 3 - value 128
    int test3 = 128;
    setValue(bits, test3);
    cout << "Binary of " << test3 << ": ";
    printBits(bits, 8);
    cout << "Converted back to int: " << bitsToInt(bits) << endl;

    return 0;
}
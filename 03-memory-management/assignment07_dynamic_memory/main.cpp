/*
main.cpp
Brandon Thackwell (0532506)
Assignment 7 - Dynamic Memory Allocation

Integrates the Byte class with a menu system using dynamic memory allocation.
Ensures proper memory management.
3/3/25
*/

#include <iostream>
#include "Menu.h"
#include "ByteOperations.h"

using namespace std;

int main() {
    Menu menu;

    // Adding menu options for Byte class operations
    menu.addOption("Test Byte Addition", testByteAddition);
    menu.addOption("Test Byte Subtraction", testByteSubtraction);
    menu.addOption("Test Byte Multiplication", testByteMultiplication);
    menu.addOption("Test Byte Division", testByteDivision);
    menu.addOption("Test Byte Indexing", testByteIndexing);

    menu.runMenu();

    return 0;
}
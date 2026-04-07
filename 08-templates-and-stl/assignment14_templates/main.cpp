/*
main.cpp
Brandon Thackwell (0532506)
Assignment 14 - Templates
5/14/25

Runs menu system for Byte operations using templated CheckedArray.
*/

#include "Menu.h"
#include "ByteOperations.h"

int main() {
    Menu m;
    m.addOption("Test Byte Addition", testByteAddition);
    m.addOption("Test Byte Indexing", testByteIndexing);
    m.runMenu();
    return 0;
}
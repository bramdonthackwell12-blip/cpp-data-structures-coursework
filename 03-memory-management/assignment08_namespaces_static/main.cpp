/*
Main.cpp
Brandon Thackwell (0532506)
Assignment 8 - Namespaces, Singleton Pattern
3/12/25

Uses Singleton pattern for the menu.
*/

#include <iostream>
#include "Menu.h"
#include "ByteOperations.h"

using namespace BrandonThackwellSoftwareINC;

int main() {
    Menu* menu = Menu::getInstance(); // Singleton instance

    menu->addOption("Test Byte Addition", testByteAddition);
    menu->addOption("Test Byte Subtraction", testByteSubtraction);
    menu->addOption("Test Byte Multiplication", testByteMultiplication);
    menu->addOption("Test Byte Division", testByteDivision);
    menu->addOption("Test Byte Indexing", testByteIndexing);

    menu->runMenu();

    return 0;
}
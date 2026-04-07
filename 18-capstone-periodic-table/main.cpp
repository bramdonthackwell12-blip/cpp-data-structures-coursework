//##################################################
// File: main.cpp
// Author: Brandon Thackwell (0532506)
// Description: Final project driver for periodic
//              table AVL tree lookup.
// Date: 12/11/25
//##################################################
#include <iostream>
#include <string>
#include "ElementLookup.h"

using std::cin;
using std::cout;
using std::endl;
using std::getline;
using std::string;

//##################################################
// @par Name: printMenu
// @purpose: Display lookup menu to user.
// @param [in]: None
// @return: void
// @par References:
// Sample menu in project instructions.:contentReference[oaicite:13]{index=13}
// @par Notes:
// Options: 1 = number, 2 = name, 0 = exit.
//##################################################
void printMenu()
{
    cout << "Lookup Element By" << endl;
    cout << "1. Number" << endl;
    cout << "2. Name" << endl;
    cout << "0. Exit" << endl;
    cout << "Please Select input: ";
}

//##################################################
// @par Name: main
// @purpose: Program entry and test harness.
// @param [in]: None
// @return: int
// @par References:
// Final Project - The Periodic Table of Elements.:contentReference[oaicite:14]{index=14}
// @par Notes:
// Loads periodicTable.csv and drives menu.
//##################################################
int main()
{
    ElementLookup lookup;

    // Load CSV file
    if (!lookup.loadFromCsv("periodicTable.csv"))
    {
        cout << "Failed to load periodicTable.csv" << endl;
        return 1;
    }

    int choice = -1;

    while (choice != 0)
    {
        printMenu();

        cin >> choice;
        cin.ignore(256, '\n');

        if (choice == 1)
        {
            cout << "Please enter the Atomic Number" << endl;
            int atomicNumber = 0;
            cin >> atomicNumber;
            cin.ignore(256, '\n');

            string result = lookup.lookupByNumber(atomicNumber);
            cout << result << endl;
        }
        else if (choice == 2)
        {
            cout << "Please enter the Element Name" << endl;
            string name;
            getline(cin, name);

            string result = lookup.lookupByName(name);
            cout << result << endl;
        }
        else if (choice == 0)
        {
            cout << "Goodbye." << endl;
        }
        else
        {
            cout << "Invalid choice." << endl;
        }

        cout << endl;
    }

    return 0;
}

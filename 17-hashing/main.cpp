//##################################################
// File: main.cpp
// Author: Brandon Thackwell (0532506)
// Description: Entry point for hash table demo
// Date: 11/30/2025
//##################################################

#include <iostream>
#include <fstream>
#include <string>
#include "HashTable.h"

using std::cin;
using std::cout;
using std::endl;
using std::getline;
using std::ifstream;
using std::string;

//##################################################
// @par Name: loadData
// @purpose: Read Hashdata.txt into hash table
// @param [in]: filename - Data file name
// @param [in,out]: table - Hash table to fill
// @return: void
// @par Notes:
// Parses "Name; (phone);" per line
//##################################################
void loadData(const string& filename, HashTable& table)
{
    ifstream inFile(filename.c_str());
    if (!inFile.is_open())
    {
        cout << "Error opening " << filename << endl;
        return;
    }

    string line;

    while (getline(inFile, line))
    {
        if (line.size() == 0)
        {
            continue;
        }

        // find first ';'
        std::size_t semiPos = line.find(';');
        if (semiPos == string::npos)
        {
            continue;
        }

        string name = line.substr(0, semiPos);

        // trim possible spaces after name
        while (name.size() > 0 && (name[name.size() - 1] == ' ' ||
            name[name.size() - 1] == '\t'))
        {
            name.erase(name.size() - 1);
        }

        // find first '(' after ';'
        std::size_t parenPos = line.find('(', semiPos);
        if (parenPos == string::npos)
        {
            continue;
        }

        string number = line.substr(parenPos);
        // remove trailing ';' if any
        std::size_t semiEnd = number.find(';');
        if (semiEnd != string::npos)
        {
            number = number.substr(0, semiEnd);
        }

        // trim spaces before number
        while (number.size() > 0 && (number[0] == ' ' || number[0] == '\t'))
        {
            number.erase(0, 1);
        }

        table.add(name, number);
    }

    inFile.close();
}

//##################################################
// @par Name: printMenu
// @purpose: Show simple user menu
// @param [in]: None
// @return: void
// @par Notes:
// Two options: print table or look up
//##################################################
void printMenu()
{
    cout << endl;
    cout << "1) Print entire hash table" << endl;
    cout << "2) Look up a phone number" << endl;
    cout << "0) Exit" << endl;
    cout << "Choice: ";
}

//##################################################
// @par Name: runLookupLoop
// @purpose: Handle repeated name lookups
// @param [in]: table - Hash table to query
// @return: void
// @par Notes:
// Matches sample look up interaction
//##################################################
void runLookupLoop(const HashTable& table)
{
    char again = 'y';
    string name;

    while (again == 'y' || again == 'Y')
    {
        cout << "Enter name: ";
        getline(cin, name);

        if (name.size() == 0)
        {
            cout << "Name cannot be empty." << endl;
        }
        else
        {
            string result = table.lookup(name);
            cout << result << endl;
        }

        cout << "Look up another number <Y/N> ";
        cin >> again;
        cin.ignore(256, '\n');
    }
}

//##################################################
// @par Name: main
// @purpose: Program entry and test driver
// @param [in]: None
// @return: int
// @par Notes:
// Loads Hashdata.txt then drives menu
//##################################################
int main()
{
    HashTable table;

    // load data file at startup
    loadData("Hashdata.txt", table);

    int choice = -1;

    while (choice != 0)
    {
        printMenu();
        cin >> choice;
        cin.ignore(256, '\n');

        switch (choice)
        {
        case 1:
            table.printTable();
            break;
        case 2:
            runLookupLoop(table);
            break;
        case 0:
            cout << "Exiting program." << endl;
            break;
        default:
            cout << "Invalid choice." << endl;
            break;
        }
    }

    return 0;
}

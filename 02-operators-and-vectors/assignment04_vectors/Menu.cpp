/*
menu.cpp
Brandon Thackwell (0532506)
Assignment 4 - Vectors
Updated assignment 1 replaced fixed array with vector
updated add menu
updated runselection
2/10/25
*/

#include "Menu.h"
#include <iostream>
#include <cstdlib>
#include <conio.h>

using namespace std;

Menu::Menu() {}

// Add menu item
void Menu::addMenu(const string& description, void(*f)()) {
    menuItems.push_back({ f, description });
}

// Display menu and handle selection
void Menu::runMenu() {
    while (true) {
        system("CLS");
        for (size_t i = 0; i < menuItems.size(); i++) {
            cout << i + 1 << ". " << menuItems[i].description << endl;
        }
        runSelection();
    }
}

// Execute selected function
void Menu::runSelection() {
    int select;
    cin >> select;
    if (select > 0 && select <= (int)menuItems.size()) {
        menuItems[select - 1].func();
    }
}
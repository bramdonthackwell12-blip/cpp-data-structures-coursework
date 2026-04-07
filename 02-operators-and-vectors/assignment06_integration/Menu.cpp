/*
Menu.cpp
Brandon Thackwell (0532506)
Assignment 6 - Byte Class Integration

Implements the Menu system using a vector for dynamic options.
3/2/25
*/

#include "Menu.h"

// Adds a new option to the menu
void Menu::addOption(const string& description, function<void()> func) {
    options.push_back(make_pair(description, func));
}

// Displays the menu options
void Menu::displayMenu() {
    cout << "\n===== Byte Class Menu =====" << endl;
    for (size_t i = 0; i < options.size(); i++) {
        cout << i + 1 << ". " << options[i].first << endl;
    }
    cout << "0. Exit" << endl;
}

// Runs the menu, allowing user selection
void Menu::runMenu() {
    int choice;
    do {
        displayMenu();
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice > 0 && choice <= options.size()) {
            system("CLS");
            options[choice - 1].second();
        }
    } while (choice != 0);

    cout << "Exiting program..." << endl;
}
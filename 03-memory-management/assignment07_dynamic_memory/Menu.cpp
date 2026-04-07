/*
Menu.cpp
Brandon Thackwell (0532506)
Assignment 7 - Dynamic Memory Allocation

Implements the Menu system that connects to Byte class operations.
3/3/25
*/

#include "Menu.h"

void Menu::addOption(const string& description, function<void()> func) {
    options.push_back(make_pair(description, func));
}

void Menu::displayMenu() {
    cout << "\n===== Byte Menu =====" << endl;
    for (size_t i = 0; i < options.size(); i++) {
        cout << i + 1 << ". " << options[i].first << endl;
    }
    cout << "0. Exit" << endl;
}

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

    cout << "Exiting..." << endl;
}
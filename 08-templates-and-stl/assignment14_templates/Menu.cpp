/*
Menu.cpp
Brandon Thackwell (0532506)
Assignment 14 - Templates
5/14/25

Menu implementation remains unchanged.
*/

#include "Menu.h"

void Menu::addOption(const string& desc, function<void()> func) {
    options.push_back({ desc, func });
}

void Menu::runMenu() {
    int choice;
    do {
        cout << "\n-- Byte Class Menu --\n";
        for (int i = 0; i < options.size(); i++) {
            cout << i + 1 << ". " << options[i].first << endl;
        }
        cout << "0. Exit\n> ";
        cin >> choice;

        if (choice > 0 && choice <= options.size()) {
            options[choice - 1].second();
        }
    } while (choice != 0);
}
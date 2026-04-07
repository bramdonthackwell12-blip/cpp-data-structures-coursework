/*
Menu.cpp
Brandon Thackwell (0532506)
Assignment 9 - File IO
3/24/25

Implements menu system using Singleton pattern.
*/

#include "Menu.h"
#include <cstdlib>

Menu* Menu::instance = nullptr;

Menu* Menu::getInstance() {
    if (!instance) instance = new Menu();
    return instance;
}

void Menu::addOption(const std::string& description, std::function<void()> func) {
    options.push_back({ description, func });
}

void Menu::displayMenu() {
    std::cout << "\n=== Byte Program Menu ===\n";
    for (size_t i = 0; i < options.size(); i++) {
        std::cout << i + 1 << ". " << options[i].first << '\n';
    }
    std::cout << "0. Exit\n";
}

void Menu::runMenu() {
    int choice;
    do {
        displayMenu();
        std::cout << "Enter your choice: ";
        std::cin >> choice;
        if (choice > 0 && choice <= options.size()) {
            system("CLS");
            options[choice - 1].second();
        }
    } while (choice != 0);

    std::cout << "Exiting program...\n";
}
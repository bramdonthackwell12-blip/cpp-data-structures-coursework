/*
Menu.cpp
Brandon Thackwell (0532506)
Assignment 8 - Namespaces, Singleton Pattern
3/12/25

Wrapped Menu class in a namespace and implemented Singleton pattern.
*/

#include "Menu.h"

namespace BrandonThackwellSoftwareINC {

Menu* Menu::instance = nullptr;

Menu* Menu::getInstance() {
    if (!instance) {
        instance = new Menu();
    }
    return instance;
}

void Menu::addOption(const std::string& description, std::function<void()> func) {
    options.push_back(std::make_pair(description, func));
}

void Menu::displayMenu() {
    std::cout << "\n===== Byte Class Menu =====" << std::endl;
    for (size_t i = 0; i < options.size(); i++) {
        std::cout << i + 1 << ". " << options[i].first << std::endl;
    }
    std::cout << "0. Exit" << std::endl;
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

    std::cout << "Exiting program..." << std::endl;
}

} // namespace BrandonThackwellSoftwareINC
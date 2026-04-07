/*
Menu.h
Brandon Thackwell (0532506)
Assignment 8 - Namespaces, Singleton Pattern
3/12/25

Wrapped Menu class in a namespace and implemented Singleton pattern.
*/

#ifndef MENU_H
#define MENU_H

#include <iostream>
#include <vector>
#include <string>
#include <functional>

namespace BrandonThackwellSoftwareINC {

class Menu {
private:
    std::vector<std::pair<std::string, std::function<void()>>> options;
    static Menu* instance; // Singleton instance

    Menu() {} // Private constructor

public:
    static Menu* getInstance(); // Get singleton instance
    void addOption(const std::string& description, std::function<void()> func);
    void displayMenu();
    void runMenu();
};

} // namespace BrandonThackwellSoftwareINC

#endif
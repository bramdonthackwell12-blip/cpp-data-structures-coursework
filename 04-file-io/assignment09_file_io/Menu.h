/*
Menu.h
Brandon Thackwell (0532506)
Assignment 9 - File IO
3/24/25

Menu class with Singleton pattern to manage program functions.
*/

#ifndef MENU_H
#define MENU_H

#include <iostream>
#include <vector>
#include <string>
#include <functional>

class Menu {
private:
    std::vector<std::pair<std::string, std::function<void()>>> options;
    static Menu* instance;
    Menu() {}

public:
    static Menu* getInstance();
    void addOption(const std::string& description, std::function<void()> func);
    void displayMenu();
    void runMenu();
};

#endif
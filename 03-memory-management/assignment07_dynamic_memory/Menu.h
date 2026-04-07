/*
Menu.h
Brandon Thackwell (0532506)
Assignment 7 - Dynamic Memory Allocation

Menu class using a vector to store selectable function pointers.
3/3/25
*/

#ifndef MENU_H
#define MENU_H

#include <iostream>
#include <vector>
#include <string>
#include <functional>

using namespace std;

class Menu {
private:
    vector<pair<string, function<void()>>> options;

public:
    void addOption(const string& description, function<void()> func);
    void displayMenu();
    void runMenu();
};

#endif
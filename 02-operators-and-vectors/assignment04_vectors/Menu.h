/*
menu.h
Brandon Thackwell (0532506)
Assignment 4 - Vectors
Updated assignment 1 replaced fixed array with vector
updated add menu
updated runselection
2/10/25
*/

#ifndef MENU_H
#define MENU_H

#include <vector>
#include <string>

using namespace std;

struct menuItem {
    void (*func)();
    string description;
};

class Menu {
private:
    vector<menuItem> menuItems;
    void runSelection();

public:
    Menu();
    void addMenu(const string& description, void(*f)());
    void runMenu();
};

#endif
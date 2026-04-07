/*
Menu.h
Brandon Thackwell (0532506)
Assignment 6 - Byte Class Integration

This class provides a simple menu system to test the Byte class.
3/2/25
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
    vector<pair<string, function<void()>>> options; // Vector for menu options

public:
    void addOption(const string& description, function<void()> func);
    void displayMenu();
    void runMenu();
};

#endif
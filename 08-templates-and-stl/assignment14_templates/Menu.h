/*
Menu.h
Brandon Thackwell (0532506)
Assignment 14 - Templates
5/14/25

Menu system for selecting Byte class operations.
*/

#ifndef MENU_H
#define MENU_H

#include <iostream>
#include <vector>
#include <functional>
using namespace std;

class Menu {
private:
    vector<pair<string, function<void()>>> options;

public:
    void addOption(const string& desc, function<void()> func);
    void runMenu();
};

#endif
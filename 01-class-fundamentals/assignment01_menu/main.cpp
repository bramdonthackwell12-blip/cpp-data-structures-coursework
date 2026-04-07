/*
main.cpp
Brandon Thackwell (0532506)
Assignment 1- Creating A Menu
1/20/25
*/


#include <iostream>
#include <conio.h>
#include <cstdlib>

using namespace std;

#include "menu.h"

void func1();
void func2();
void func3();
void Exit();
void waitKey();

int main() {
    Menu m;
    m.addMenu("1. Function 1", func1);
    m.addMenu("2. Function 2", func2);
    m.addMenu("3. Function 3", func3);
    m.addMenu("4. Exit", Exit);

    m.runMenu();
}

void func1() {
    cout << "You've Entered Function 1" << endl;
    waitKey();
}

void func2() {
    cout << "You've Entered Function 2" << endl;
    waitKey();
}

void func3() {
    cout << "You've Entered Function 3" << endl;
    waitKey();
}

void Exit() {
    cout << "Good Bye!" << endl;
    exit(0);
}

void waitKey() {
    cout << "Press any key to continue..." << endl;
    while (!_kbhit());
    fflush(stdin);
    _getch();
}
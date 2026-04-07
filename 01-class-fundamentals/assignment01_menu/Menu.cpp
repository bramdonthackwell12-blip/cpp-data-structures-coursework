/*
menu.cpp
Brandon Thackwell (0532506)
Assignment 1- Creating A Menu
1/20/25
*/


#include <iostream>
#include <cstdlib>
#include <conio.h>

using namespace std;

#include "Menu.h"

Menu::Menu()
	: count(0)
{

}

void Menu::addMenu(const char* Description, void(*f)(void)) {
	if (count < MAXCOUNT) {
		this->mi[count].func = f;
		strcpy_s(this->mi[count].descript, Description);
		count++;

	}
}

void Menu::runMenu() {
	for (;;) {
		system("CLS");
		for (int i = 0; i < count; i++) {
			cout << this->mi[i].descript << endl;
		}
		runSelection();

	}

}


void Menu::runSelection() {
	int select;
	cin >> select;
	if (select <= count) {
		this->mi[select - 1].func();
	}
}
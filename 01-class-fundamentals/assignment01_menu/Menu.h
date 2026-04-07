/*
menu.h
Brandon Thackwell (0532506)
Assignment 1- Creating A Menu
1/20/25
*/

#ifndef MENU
#define MENU

const int MAXCOUNT = 20;

struct menuItem {
	void (*func)();
	char descript[50];

};

class Menu {
private:
	menuItem mi[MAXCOUNT];
	int count = 0;
	void runSelection();
public: 
	Menu();
	void addMenu(const char* description, void(*f)());
	void runMenu();
};

#endif 
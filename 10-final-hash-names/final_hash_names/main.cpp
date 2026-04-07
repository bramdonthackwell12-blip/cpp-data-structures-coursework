/*
main.cpp
Brandon Thackwell (0532506)
Final Project - Hash Function Collision Map
5/21/2025

Loads names and prints hash collisions using a hash table.
*/

#include "HashNames.h"

int main() {
    HashNames h("names.txt");
    h.printNames();
    return 0;
}
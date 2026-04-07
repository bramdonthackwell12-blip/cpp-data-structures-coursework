//##################################################
// File: main.cpp
// Author: Brandon Thackwell (0532506)
// Date: 11/3/25
// Assignment: Project 09 – Linked Lists
// Description: Tests LinkedList<T> and PairList<T>
//##################################################

#include <iostream>
#include <string>
#include "LinkedList.h"
#include "Pair.h"
#include "PairList.h"
using namespace std;

void showHeader(const string& title)
{
    cout << "\n=== " << title << " ===\n";
}

void testLinkedListInts()
{
    showHeader("LinkedList<int> Testing");

    LinkedList<int> list;
    list.addToEnd(10);
    list.addToEnd(20);
    list.addToEnd(40);
    list.addToEnd(50);

    cout << "Initial list:\n";
    list.printList();

    list.insert(20, 30);
    cout << "\nAfter insert(20, 30):\n";
    list.printList();

    cout << "\nContains(30): " << (list.contains(30) ? "true" : "false") << endl;
    cout << "Contains(99): " << (list.contains(99) ? "true" : "false") << endl;

    list.deleteNode(40);
    cout << "\nAfter deleteNode(40):\n";
    list.printList();

    list.deleteNode(10);
    cout << "\nAfter deleteNode(10):\n";
    list.printList();
}

void testPairList()
{
    showHeader("PairList<string> Testing");

    PairList<string> pairs;
    pairs.addPair("San Diego", "CA");
    pairs.addPair("Phoenix", "AZ");
    pairs.addPair("Portland", "OR");
    pairs.addPair("Miami", "FL");

    cout << "List after adds:\n";
    pairs.printList();

    cout << "getSecond(\"Phoenix\") => " << pairs.getSecond("Phoenix") << endl;
    cout << "getFirst(\"CA\") => " << pairs.getFirst("CA") << endl;

    pairs.deletePair("Portland", "OR");
    cout << "\nAfter deletePair(\"Portland\", \"OR\"):\n";
    pairs.printList();
}

int main()
{
    testLinkedListInts();
    testPairList();

    cout << "\nAll tests complete.\n";
    return 0;
}

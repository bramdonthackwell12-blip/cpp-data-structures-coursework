//##################################################
// File: main.cpp
// Author: Brandon Thackwell (0532506)
// Date: 10/19/25
// Assignment: Project 07 - Generics / Templates
// Description: Tests Pair<F,S> and PairList<T>.
//              Demonstrates add/search/delete/print.
//##################################################

#include <iostream>
#include <string>
#include "Pair.h"
#include "PairList.h"
using namespace std;

//##################################################
// @par Name: showHeader
// @purpose: Section header for output
// @param [in] title: string
// @return: None
//##################################################
void showHeader(const string& title)
{
    cout << "\n=== " << title << " ===\n";
}

//##################################################
// @par Name: main
// @purpose: Drive tests for templates
// @param [in]: None
// @return: int
//##################################################
int main()
{
    // ---- Task 1: Pair<F,S> tests ----
    showHeader("Task 1: Pair<F,S>");

    Pair<int, int> p1(3, 7);
    cout << "p1=(" << p1.getFirst() << "," << p1.getSecond() << ")\n";
    p1.setFirst(10);
    p1.setSecond(20);
    cout << "p1 after set=(" << p1.getFirst() << "," << p1.getSecond() << ")\n";

    Pair<string, double> p2(string("pi"), 3.14159);
    cout << "p2=(" << p2.getFirst() << "," << p2.getSecond() << ")\n";

    // ---- Task 2: PairList<T> tests (same-type pairs) ----
    showHeader("Task 2: PairList<int>");

    PairList<int> intPairs;
    intPairs.addPair(1, 100);   // first=1, second=100
    intPairs.addPair(2, 200);
    intPairs.addPair(3, 300);
    intPairs.addPair(4, 400);
    cout << "List after adds:\n";
    intPairs.printList();

    // lookups
    cout << "getFirst(300) => " << intPairs.getFirst(300) << "\n";
    cout << "getSecond(2)  => " << intPairs.getSecond(2) << "\n";

    // delete one
    intPairs.deletePair(3, 300);
    cout << "List after deletePair(3,300):\n";
    intPairs.printList();

    // Another PairList with strings
    showHeader("Task 2: PairList<string> (city->state)");
    PairList<string> cityState;
    cityState.addPair("San Diego", "CA");
    cityState.addPair("Phoenix", "AZ");
    cityState.addPair("Portland", "OR");
    cityState.printList();
    cout << "getSecond(\"Phoenix\") => " << cityState.getSecond("Phoenix") << "\n";
    cout << "getFirst(\"CA\")       => " << cityState.getFirst("CA") << "\n";

    // done
    cout << "\nAll tests complete.\n";
    return 0;
}

//##################################################
// File: main.cpp
// Author: Brandon Thackwell (0532506)
// Date: 11/10/25
// Assignment: Project 10 – Doubly Linked Lists
// Description: Tests DLL, Stack/Queue, RPN, Infix.
//##################################################
#include <iostream>
#include <string>
#include "DoublyLinkedList.h"
#include "ListStack.h"
#include "ListQueue.h"
#include "RpnCalculator.h"
#include "InfixCalculator.h"
using namespace std;

static void banner(const string& s) { cout << "\n=== " << s << " ===\n"; }

int main()
{
    // Doubly Linked List quick tests
    banner("DoublyLinkedList<int>");
    DoublyLinkedList<int> dll;
    dll.addBack(10);
    dll.addBack(20);
    dll.addBack(40);
    dll.insertAfter(20, 30);
    dll.insertBefore(10, 5);
    dll.deleteValue(40);

    cout << "Forward:\n";  dll.printForward();
    cout << "Backward:\n"; dll.printBackward();

    // Stack tests
    banner("ListStack<double>");
    ListStack<double> st;
    st.push(1.5); st.push(2.0); st.push(3.0);
    double x;
    st.peek(x);  cout << "peek -> " << x << endl;
    while (st.pop(x)) cout << "pop -> " << x << endl;

    // Queue tests
    banner("ListQueue<string>");
    ListQueue<string> q;
    q.enqueue("A"); q.enqueue("B"); q.enqueue("C");
    string s;
    q.peek(s); cout << "peek -> " << s << endl;
    while (q.dequeue(s)) cout << "dequeue -> " << s << endl;

    // RPN Calculator tests
    banner("RPN Calculator");
    RpnCalculator rpn;
    cout << "RPN '3 2 5 * +' = " << rpn.evaluate("3 2 5 * +") << endl;           // 13
    cout << "RPN '10 2 / 4 *' = " << rpn.evaluate("10 2 / 4 *") << endl;         // 20
    cout << "RPN '30 2.2 4 * +' = " << rpn.evaluate("30 2.2 4 * +") << endl;     // 38.8

    // Infix Calculator tests
    banner("Infix Calculator");
    InfixCalculator inf;
    cout << "'3 + 2 * 5' = " << inf.evaluateInfix("3 + 2 * 5") << endl;                 // 13
    cout << "'30 + 2.2 * 4' = " << inf.evaluateInfix("30 + 2.2 * 4") << endl;           // 38.8
    cout << "'30 + ( 2.2 * 4 )' = " << inf.evaluateInfix("30 + ( 2.2 * 4 )") << endl;   // 38.8

    cout << "\nAll tests complete.\n";
    return 0;
}

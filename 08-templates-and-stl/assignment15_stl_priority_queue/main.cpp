/*
main.cpp
Brandon Thackwell (0532506)
Assignment 15 - Using the STL
5/17/25

Tests the templated priQueue class using strings and priorities.
*/

#include <iostream>
#include <string>
#include "priQueue.h"

using namespace std;

int main() {
    priQueue<string> pq;

    // Add strings with various priorities
    pq.enqueue("Hello", 3);
    pq.enqueue("C++", 7);
    pq.enqueue("Priority", 10);
    pq.enqueue("Queue", 1);
    pq.enqueue("System", 11); // Invalid, defaults to 5

    // Show size
    cout << "Queue size: " << pq.size() << endl;

    try {
        cout << "Peek: " << pq.peek() << endl;

        // Remove all elements
        while (pq.size() > 0) {
            cout << "Dequeued: " << pq.dequeue() << endl;
        }

        // Force exception by dequeuing from empty queue
        cout << "Attempting to dequeue from empty queue..." << endl;
        pq.dequeue();
    } catch (const exception& e) {
        cout << "Exception caught: " << e.what() << endl;
    }

    return 0;
}
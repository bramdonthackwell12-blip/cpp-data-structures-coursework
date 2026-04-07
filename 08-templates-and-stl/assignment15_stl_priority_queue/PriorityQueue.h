/*
priQueue.h
Brandon Thackwell (0532506)
Assignment 15 - Using the STL
5/17/25

Implements a templated priority queue using multiset for automatic sorting.
*/

#ifndef PRIQUEUE_H
#define PRIQUEUE_H

#include <set>
#include <stdexcept>

// Templated Node class
template <typename T>
class Node {
private:
    T data;
    int priority;

public:
    Node(T d, int p) : data(d), priority((p >= 1 && p <= 10) ? p : 5) {}

    // Compare priority for sorting (descending)
    bool operator < (const Node<T>& other) const {
        return other.priority < this->priority;
    }

    T getData() const { return data; }
    int getPriority() const { return priority; }
};

// Templated priQueue class
template <typename T>
class priQueue {
private:
    std::multiset<Node<T>> queue;

public:
    void enqueue(T value, int pri) {
        queue.insert(Node<T>(value, pri));
    }

    T dequeue() {
        if (queue.empty()) {
            throw std::out_of_range("Queue is empty");
        }

        auto it = queue.begin();
        T val = it->getData();
        queue.erase(it);
        return val;
    }

    T peek() const {
        if (queue.empty()) {
            throw std::out_of_range("Queue is empty");
        }

        return queue.begin()->getData();
    }

    int size() const {
        return queue.size();
    }
};

#endif
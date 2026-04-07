/*
CheckedArray.h
Brandon Thackwell (0532506)
Assignment 14 - Templates
5/14/25

Turned CheckedArray into a template class.
*/

#ifndef CHECKED_ARRAY_H
#define CHECKED_ARRAY_H

#include <iostream>
#include <exception>
using namespace std;

template <class T>
class CheckedArrayException : public exception {
private:
    string message;

public:
    CheckedArrayException(string msg) : message(msg) {}
    CheckedArrayException() : CheckedArrayException("Checked Array Error") {}

    const char* what() const noexcept override {
        return message.c_str();
    }
};

template <class T>
class CheckedArray {
private:
    T* ar;
    int size;

public:
    CheckedArray() {
        initialize(10);
    }

    CheckedArray(int sz) {
        initialize(sz);
    }

    ~CheckedArray() {
        if (ar) delete[] ar;
    }

    bool initialize(int sz, T val = 0) {
        if (ar) delete[] ar;

        ar = new (nothrow) T[sz];
        if (!ar) throw CheckedArrayException("Unable to allocate memory");

        size = sz;
        for (int i = 0; i < size; i++) {
            ar[i] = val;
        }

        return true;
    }

    virtual T at(int index) const {
        if (!ar || index < 0 || index >= size)
            throw CheckedArrayException("Index out of bounds");
        return ar[index];
    }

    void set(int index, T value) {
        if (!ar || index < 0 || index >= size)
            throw CheckedArrayException("Index out of bounds");
        ar[index] = value;
    }

    virtual T operator[](int index) const {
        return at(index);
    }

    virtual string toString() const {
        string s;
        for (int i = 0; i < size; i++) {
            s += to_string(ar[i]);
        }
        return s;
    }
};

#endif
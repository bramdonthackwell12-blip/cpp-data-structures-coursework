/*
CheckedArray.h
Brandon Thackwell (0532506)
Assignment 13 - Exceptions
5/9/25

Implements bounds-checked array functionality with exception handling.
*/

#ifndef CHECKEDARRAY_H
#define CHECKEDARRAY_H

#include <exception>
#include <string>

class CheckedArrayException : public std::exception {
private:
    std::string message;

public:
    CheckedArrayException() : CheckedArrayException("Checked Array Error") {}
    CheckedArrayException(const std::string& msg) : message(msg) {}

    const char* what() const noexcept override {
        return message.c_str();
    }
};

class CheckedArray {
protected:
    int* ar;
    int size;

public:
    CheckedArray();
    CheckedArray(int size);
    virtual ~CheckedArray();

    bool initialize(int size, int val = 0);
    virtual int at(int index) const;
    virtual void set(int index, int value);
    virtual int operator[](int index) const;

    virtual std::string toString() const;
};

#endif
/*
NumberTypes.h
Brandon Thackwell (0532506)
Midterm Project - Custom Random Number Generator
3/15/25

Encapsulates Integer and Double classes with basic arithmetic operations.
*/

#ifndef NUMBERTYPES_H
#define NUMBERTYPES_H

#include <iostream>
#include <string>

// Integer class encapsulation
class Integer {
private:
    int value; // Encapsulated integer value

public:
    // Constructor
    Integer(int val);

    // Getter function
    int getValue() const;

    // Arithmetic operator overloads
    Integer operator+(const Integer& other) const;
    Integer operator-(const Integer& other) const;
    Integer operator*(const Integer& other) const;
    Integer operator/(const Integer& other) const;

    // Stream Operator
    friend std::ostream& operator<<(std::ostream& os, const Integer& i);
};

// Double class encapsulation
class Double {
private:
    double value; // Encapsulated double value

public:
    // Constructor
    Double(double val);

    // Getter function
    double getValue() const;

    // Arithmetic operator overloads
    Double operator+(const Double& other) const;
    Double operator-(const Double& other) const;
    Double operator*(const Double& other) const;
    Double operator/(const Double& other) const;

    // Stream Operator
    friend std::ostream& operator<<(std::ostream& os, const Double& d);
};

#endif
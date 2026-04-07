/*
Byte.h
Brandon Thackwell (0532506)
Assignment 8 - Namespaces, Singleton Pattern
3/12/25

Wrapped Byte class in a namespace.
*/

#ifndef BYTE_H
#define BYTE_H

#include <vector>
#include <string>

namespace BrandonThackwellSoftwareINC {

class Byte {
private:
    std::vector<int> bits;
    int bitsToInt() const;

public:
    Byte();
    Byte(int val);
    Byte(std::vector<int> ar);

    Byte operator+(const Byte& b) const;
    Byte operator-(const Byte& b) const;
    Byte operator*(const Byte& b) const;
    Byte operator/(const Byte& b) const;

    Byte& operator=(const Byte& b);

    bool operator==(const Byte& b) const;
    bool operator!=(const Byte& b) const;

    int operator[](int index) const;

    void setValue(int value);
    int at(int index) const;
    std::string toString() const;
    int toInt() const;
};

} // namespace BrandonThackwellSoftwareINC

#endif
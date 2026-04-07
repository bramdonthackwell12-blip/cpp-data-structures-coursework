/*
Byte.cpp
Brandon Thackwell (0532506)
Assignment 8 - Namespaces, Singleton Pattern
3/12/25

Wrapped Byte class in a namespace.
*/

#include "Byte.h"
#include <stdexcept>
#include <sstream>

namespace BrandonThackwellSoftwareINC {

Byte::Byte() {
    bits.resize(8, 0);
}

Byte::Byte(int val) {
    bits.resize(8, 0);
    setValue(val);
}

Byte::Byte(std::vector<int> ar) {
    bits.resize(8, 0);
    for (int i = 0; i < 8; i++) {
        if (ar[i] == 0 || ar[i] == 1) bits[i] = ar[i];
    }
}

int Byte::bitsToInt() const {
    int value = 0;
    for (int i = 0; i < 8; i++) {
        value += bits[i] * (1 << i);
    }
    return value;
}

void Byte::setValue(int value) {
    for (int i = 0; i < 8; i++) {
        bits[i] = (value >> i) & 1;
    }
}

int Byte::at(int index) const {
    if (index < 0 || index >= 8) throw std::out_of_range("Index must be 0-7");
    return bits[index];
}

std::string Byte::toString() const {
    std::string s;
    for (int i = 7; i >= 0; i--) {
        s += std::to_string(bits[i]);
    }
    return s;
}

int Byte::toInt() const {
    return bitsToInt();
}

Byte Byte::operator+(const Byte& b) const { return Byte(toInt() + b.toInt()); }
Byte Byte::operator-(const Byte& b) const { return Byte(toInt() - b.toInt()); }
Byte Byte::operator*(const Byte& b) const { return Byte(toInt() * b.toInt()); }
Byte Byte::operator/(const Byte& b) const {
    return b.toInt() == 0 ? Byte(0) : Byte(toInt() / b.toInt());
}

Byte& Byte::operator=(const Byte& b) {
    if (this != &b) {
        setValue(b.toInt());
    }
    return *this;
}

bool Byte::operator==(const Byte& b) const { return toInt() == b.toInt(); }
bool Byte::operator!=(const Byte& b) const { return toInt() != b.toInt(); }

int Byte::operator[](int index) const {
    return at(index);
}

} // namespace BrandonThackwellSoftwareINC
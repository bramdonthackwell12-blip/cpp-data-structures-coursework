/*
Byte.h
Brandon Thackwell (0532506)
Assignment 12 - Polymorphism
4/13/25

Derives Byte from CheckedArray and overrides toString behavior.
*/

#ifndef BYTE_H
#define BYTE_H

#include "CheckedArray.h"
#include <algorithm>

namespace BrandonThackwellSoftwareINC {

class Byte : public CheckedArray {
public:
    Byte();
    Byte(int value);

    std::string toString() const override;
};

}

#endif
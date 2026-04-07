//##################################################
// File: PeriodicElement.cpp
// Author: Brandon Thackwell (0532506)
// Description: Implementation for PeriodicElement.
// Date: 12/11/25
//##################################################
#include "PeriodicElement.h"

//##################################################
// @par Name: PeriodicElement
// @purpose: Default constructor.
// @param [in]: None
// @return: None
// @par References:
// None
// @par Notes:
// Sets members to simple default values.
//##################################################
PeriodicElement::PeriodicElement()
    : mName(""),
    mSymbol(""),
    mAtomicNumber(0),
    mAtomicWeight(0.0)
{
}

//##################################################
// @par Name: PeriodicElement
// @purpose: Working constructor.
// @param [in] name: const std::string& - Element name.
// @param [in] symbol: const std::string& - Symbol.
// @param [in] atomicNumber: int - Atomic number.
// @param [in] atomicWeight: double - Atomic weight.
// @return: None
// @par References:
// Final project periodic table spec.
// @par Notes:
// Used when loading from CSV file.
//##################################################
PeriodicElement::PeriodicElement(const std::string& name,
    const std::string& symbol,
    int atomicNumber,
    double atomicWeight)
    : mName(name),
    mSymbol(symbol),
    mAtomicNumber(atomicNumber),
    mAtomicWeight(atomicWeight)
{
}

//##################################################
// @par Name: getName
// @purpose: Get element name.
// @param [in]: None
// @return: std::string - Name.
// @par References:
// None
// @par Notes:
// Simple accessor.
//##################################################
std::string PeriodicElement::getName() const
{
    return mName;
}

//##################################################
// @par Name: getSymbol
// @purpose: Get element symbol.
// @param [in]: None
// @return: std::string - Symbol.
// @par References:
// None
// @par Notes:
// Simple accessor.
//##################################################
std::string PeriodicElement::getSymbol() const
{
    return mSymbol;
}

//##################################################
// @par Name: getAtomicNumber
// @purpose: Get atomic number.
// @param [in]: None
// @return: int - Atomic number.
// @par References:
// None
// @par Notes:
// Simple accessor.
//##################################################
int PeriodicElement::getAtomicNumber() const
{
    return mAtomicNumber;
}

//##################################################
// @par Name: getAtomicWeight
// @purpose: Get atomic weight.
// @param [in]: None
// @return: double - Atomic weight.
// @par References:
// None
// @par Notes:
// Simple accessor.
//##################################################
double PeriodicElement::getAtomicWeight() const
{
    return mAtomicWeight;
}

//##################################################
// @par Name: operator<
// @purpose: Compare elements by name.
// @param [in] lhs: const PeriodicElement& - Left side.
// @param [in] rhs: const PeriodicElement& - Right side.
// @return: bool - true if lhs name < rhs name.
// @par References:
// Final project tree keyed by name.
// @par Notes:
// Used by AvlTree ordering operations.
//##################################################
bool operator<(const PeriodicElement& lhs, const PeriodicElement& rhs)
{
    return (lhs.getName() < rhs.getName());
}

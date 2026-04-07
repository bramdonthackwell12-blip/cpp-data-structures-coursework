//##################################################
// File: PeriodicElement.h
// Author: Brandon Thackwell (0532506)
// Description: Class for periodic table element data.
// Date: 12/11/25
//##################################################
#ifndef PERIODIC_ELEMENT_H
#define PERIODIC_ELEMENT_H

#include <string>

//##################################################
// @par Name: PeriodicElement
// @purpose: Hold basic periodic element fields.
// @par Notes:
// Stores name, symbol, atomic number, and
// atomic weight for one element.
//##################################################
class PeriodicElement
{
public:
    //##################################################
    // @par Name: PeriodicElement
    // @purpose: Default constructor.
// @param [in]: None
// @return: None
// @par References:
// Final project periodic table spec.
// @par Notes:
// Sets atomic number and weight to 0.
//##################################################
    PeriodicElement();

    //##################################################
    // @par Name: PeriodicElement
    // @purpose: Working constructor for element.
// @param [in] name: const std::string& - Element name.
// @param [in] symbol: const std::string& - Symbol.
// @param [in] atomicNumber: int - Atomic number.
// @param [in] atomicWeight: double - Atomic weight.
// @return: None
// @par References:
// Final project requirements.
// @par Notes:
// Used when loading from CSV.
//##################################################
    PeriodicElement(const std::string& name,
        const std::string& symbol,
        int atomicNumber,
        double atomicWeight);

    //##################################################
    // @par Name: getName
    // @purpose: Get element name.
// @param [in]: None
// @return: std::string - Name.
// @par References:
// None
// @par Notes:
// Accessor is const as required.
//##################################################
    std::string getName() const;

    //##################################################
    // @par Name: getSymbol
    // @purpose: Get element symbol.
// @param [in]: None
// @return: std::string - Symbol.
// @par References:
// None
// @par Notes:
// Accessor is const as required.
//##################################################
    std::string getSymbol() const;

    //##################################################
    // @par Name: getAtomicNumber
    // @purpose: Get atomic number.
// @param [in]: None
// @return: int - Atomic number.
// @par References:
// None
// @par Notes:
// Accessor is const as required.
//##################################################
    int getAtomicNumber() const;

    //##################################################
    // @par Name: getAtomicWeight
    // @purpose: Get atomic weight.
// @param [in]: None
// @return: double - Atomic weight.
// @par References:
// None
// @par Notes:
// Accessor is const as required.
//##################################################
    double getAtomicWeight() const;

private:
    std::string mName;
    std::string mSymbol;
    int mAtomicNumber;
    double mAtomicWeight;
};

//##################################################
// @par Name: operator<
// @purpose: Order elements by name for AVL tree.
// @param [in] lhs: const PeriodicElement& - Left side.
// @param [in] rhs: const PeriodicElement& - Right side.
// @return: bool - true if lhs comes before rhs.
// @par References:
// Sorting by name from final project spec.
// @par Notes:
// Used by AvlTree to keep elements ordered.
//##################################################
bool operator<(const PeriodicElement& lhs, const PeriodicElement& rhs);

#endif // PERIODIC_ELEMENT_H

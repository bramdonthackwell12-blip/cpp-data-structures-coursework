//##################################################
// File: ElementLookup.h
// Author: Brandon Thackwell (0532506)
// Description: Periodic table lookup using AVL tree.
// Date: 12/11/25
//##################################################
#ifndef ELEMENT_LOOKUP_H
#define ELEMENT_LOOKUP_H

#include <string>
#include "AvlTree.h"
#include "PeriodicElement.h"

//##################################################
// @par Name: ElementLookup
// @purpose: Load periodic elements from CSV and
//           look them up by name or number.
// @par References:
// Final Project - The Periodic Table of Elements.:contentReference[oaicite:1]{index=1}
// @par Notes:
// Composed of AvlTree<PeriodicElement> as required.
//##################################################
class ElementLookup
{
public:
    //##################################################
    // @par Name: ElementLookup
    // @purpose: Default constructor.
// @param [in]: None
// @return: None
// @par References:
// Final project specification.
// @par Notes:
// Tree starts empty until CSV is loaded.
//##################################################
    ElementLookup();

    //##################################################
    // @par Name: loadFromCsv
    // @purpose: Load periodic elements from CSV file.
// @param [in] filename: const std::string& - File name.
// @return: bool - true on success.
// @par References:
// CSV description from final project.:contentReference[oaicite:2]{index=2}
// @par Notes:
// Skips header line and inserts each element.
//##################################################
    bool loadFromCsv(const std::string& filename);

    //##################################################
    // @par Name: lookupByName
    // @purpose: Look up element by name.
// @param [in] name: const std::string& - Element name.
// @return: std::string - Formatted info or message.
// @par References:
// Required "Atomic Number: ..." format.:contentReference[oaicite:3]{index=3}
// @par Notes:
// Uses AVL key search for O(log N) lookup.
//##################################################
    std::string lookupByName(const std::string& name) const;

    //##################################################
    // @par Name: lookupByNumber
    // @purpose: Look up element by atomic number.
// @param [in] atomicNumber: int - Atomic number.
// @return: std::string - Formatted info or message.
// @par References:
// Final project note about number search.:contentReference[oaicite:4]{index=4}
// @par Notes:
// Uses depth-first predicate search.
//##################################################
    std::string lookupByNumber(int atomicNumber) const;

private:
    AvlTree<PeriodicElement> mTree;

    //##################################################
    // @par Name: trim
    // @purpose: Remove leading and trailing spaces.
// @param [in] text: const std::string& - Input text.
// @return: std::string - Trimmed result.
// @par References:
// Common trimming used while parsing CSV.
// @par Notes:
// Only handles simple ASCII whitespace.
//##################################################
    std::string trim(const std::string& text) const;

    //##################################################
    // @par Name: parseDouble
    // @purpose: Convert string to double safely.
// @param [in] text: const std::string& - Value text.
// @param [out] value: double& - Parsed result.
// @return: bool - true if parse succeeded.
// @par References:
// None
// @par Notes:
// Uses string streams to avoid stoi/stod issues.
//##################################################
    bool parseDouble(const std::string& text, double& value) const;

    //##################################################
    // @par Name: parseInt
    // @purpose: Convert string to int safely.
// @param [in] text: const std::string& - Value text.
// @param [out] value: int& - Parsed result.
// @return: bool - true if parse succeeded.
// @par References:
// None
// @par Notes:
// Uses string streams for simple conversion.
//##################################################
    bool parseInt(const std::string& text, int& value) const;

    //##################################################
    // @par Name: parseLine
    // @purpose: Parse one CSV line into element.
// @param [in] line: const std::string& - CSV line.
// @param [out] element: PeriodicElement& - Result.
// @return: bool - true if four main fields parsed.
// @par References:
// Header layout on page 3 of spec.:contentReference[oaicite:5]{index=5}
// @par Notes:
// Uses first four comma-separated values only.
//##################################################
    bool parseLine(const std::string& line, PeriodicElement& element) const;

    //##################################################
    // @par Name: formatElement
    // @purpose: Turn element into output string.
// @param [in] element: const PeriodicElement& - Data.
// @return: std::string - Formatted summary.
// @par References:
// Required format in assignment.:contentReference[oaicite:6]{index=6}
// @par Notes:
// "Atomic Number: X, Name: ..., Symbol: ..., Atomic Weight: ..."
//##################################################
    std::string formatElement(const PeriodicElement& element) const;
};

#endif // ELEMENT_LOOKUP_H

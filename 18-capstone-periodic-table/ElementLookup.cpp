//##################################################
// File: ElementLookup.cpp
// Author: Brandon Thackwell (0532506)
// Description: Implementation for ElementLookup.
// Date: 12/11/25
//##################################################
#include "ElementLookup.h"

#include <fstream>
#include <sstream>
#include <iostream>

//##################################################
// @par Name: ElementLookup
// @purpose: Default constructor.
// @param [in]: None
// @return: None
// @par References:
// Final project periodic table spec.
// @par Notes:
// Tree is empty until CSV is loaded.
//##################################################
ElementLookup::ElementLookup()
    : mTree()
{
}

//##################################################
// @par Name: trim
// @purpose: Remove leading and trailing spaces.
// @param [in] text: const std::string& - Input text.
// @return: std::string - Trimmed copy.
// @par References:
// None
// @par Notes:
// Trims simple ' ' and '\t' characters.
//##################################################
std::string ElementLookup::trim(const std::string& text) const
{
    std::size_t start = 0;
    std::size_t end = text.size();

    while (start < end &&
        (text[start] == ' ' || text[start] == '\t'))
    {
        start++;
    }

    while (end > start &&
        (text[end - 1] == ' ' || text[end - 1] == '\t'))
    {
        end--;
    }

    return text.substr(start, end - start);
}

//##################################################
// @par Name: parseDouble
// @purpose: Convert string to double.
// @param [in] text: const std::string& - Input text.
// @param [out] value: double& - Parsed result.
// @return: bool - true on success.
// @par References:
// None
// @par Notes:
// Returns false if conversion fails.
//##################################################
bool ElementLookup::parseDouble(const std::string& text, double& value) const
{
    std::istringstream iss(text);
    iss >> value;
    if (iss.fail())
    {
        value = 0.0;
        return false;
    }
    return true;
}

//##################################################
// @par Name: parseInt
// @purpose: Convert string to int.
// @param [in] text: const std::string& - Input text.
// @param [out] value: int& - Parsed result.
// @return: bool - true on success.
// @par References:
// None
// @par Notes:
// Returns false if conversion fails.
//##################################################
bool ElementLookup::parseInt(const std::string& text, int& value) const
{
    std::istringstream iss(text);
    iss >> value;
    if (iss.fail())
    {
        value = 0;
        return false;
    }
    return true;
}

//##################################################
// @par Name: parseLine
// @purpose: Parse a CSV line into an element.
// @param [in] line: const std::string& - One line.
// @param [out] element: PeriodicElement& - Result.
// @return: bool - true if line parsed.
// @par References:
// CSV layout from project instructions.
// @par Notes:
// Uses first four comma-separated fields only.
//##################################################
bool ElementLookup::parseLine(const std::string& line, PeriodicElement& element) const
{
    std::istringstream ss(line);
    std::string field;
    std::string name;
    std::string symbol;
    std::string atomicNumberText;
    std::string atomicWeightText;

    if (!std::getline(ss, field, ','))
    {
        return false;
    }
    name = trim(field);

    if (!std::getline(ss, field, ','))
    {
        return false;
    }
    symbol = trim(field);

    if (!std::getline(ss, field, ','))
    {
        return false;
    }
    atomicNumberText = trim(field);

    if (!std::getline(ss, field, ','))
    {
        return false;
    }
    atomicWeightText = trim(field);

    int atomicNumber = 0;
    double atomicWeight = 0.0;

    parseInt(atomicNumberText, atomicNumber);
    parseDouble(atomicWeightText, atomicWeight);

    element = PeriodicElement(name, symbol, atomicNumber, atomicWeight);
    return true;
}

//##################################################
// @par Name: loadFromCsv
// @purpose: Load all elements into AVL tree.
// @param [in] filename: const std::string& - File name.
// @return: bool - true if file opened and parsed.
// @par References:
// CSV header and sample line on pages 2-3.
// @par Notes:
// Skips header line and inserts each element.
//##################################################
bool ElementLookup::loadFromCsv(const std::string& filename)
{
    std::ifstream fin(filename.c_str());
    if (!fin.is_open())
    {
        std::cout << "Error opening " << filename << std::endl;
        return false;
    }

    std::string line;

    // Skip header line
    if (!std::getline(fin, line))
    {
        fin.close();
        return false;
    }

    while (std::getline(fin, line))
    {
        if (line.size() == 0)
        {
            continue;
        }

        PeriodicElement element;
        if (parseLine(line, element))
        {
            mTree.insert(element);
        }
    }

    fin.close();
    return true;
}

//##################################################
// @par Name: formatElement
// @purpose: Build formatted element string.
// @param [in] element: const PeriodicElement& - Data.
// @return: std::string - Summary line.
// @par References:
// Required output format in project spec.
// @par Notes:
// "Atomic Number: X, Name: ..., Symbol: ..."
//##################################################
std::string ElementLookup::formatElement(const PeriodicElement& element) const
{
    std::ostringstream oss;
    oss << "Atomic Number: " << element.getAtomicNumber()
        << ", Name: " << element.getName()
        << ", Symbol: " << element.getSymbol()
        << ", Atomic Weight: " << element.getAtomicWeight();
    return oss.str();
}

//##################################################
// @par Name: lookupByName
// @purpose: Look up element by name.
// @param [in] name: const std::string& - Element name.
// @return: std::string - Result string.
// @par References:
// AVL tree keyed by name requirement.
// @par Notes:
// Uses AvlTree::find for logarithmic search.
//##################################################
std::string ElementLookup::lookupByName(const std::string& name) const
{
    PeriodicElement key(name, "", 0, 0.0);
    const PeriodicElement* pFound = mTree.find(key);

    if (pFound == nullptr)
    {
        return "Element not found.";
    }

    return formatElement(*pFound);
}

//##################################################
// @par Name: lookupByNumber
// @purpose: Look up element by atomic number.
// @param [in] atomicNumber: int - Atomic number.
// @return: std::string - Result string.
// @par References:
// Note about searching by number in project spec.
// @par Notes:
// Uses AvlTree::findIf with depth-first search.
//##################################################
std::string ElementLookup::lookupByNumber(int atomicNumber) const
{
    PeriodicElement result;

    bool found = mTree.findIf(
        [atomicNumber](const PeriodicElement& elem)
        {
            return (elem.getAtomicNumber() == atomicNumber);
        },
        result);

    if (!found)
    {
        return "Element not found.";
    }

    return formatElement(result);
}

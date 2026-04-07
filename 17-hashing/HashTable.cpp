//##################################################
// File: HashTable.cpp
// Author: Brandon Thackwell (0532506)
// Description: Hash table implementation
// Date: 11/30/2025
//##################################################

#include "HashTable.h"

//##################################################
// @par Name: HashTable
// @purpose: Default constructor for table
// @param [in]: None
// @return: None
// @par Notes:
// Simply resizes vector to table size
//##################################################
HashTable::HashTable()
{
    mTable.resize(TABLE_SIZE);
}

//##################################################
// @par Name: add
// @purpose: Add name/number to hash table
// @param [in]: name - Key used for hash
// @param [in]: number - Phone number
// @return: void
// @par Notes:
// Uses chaining via PairList at bucket
//##################################################
void HashTable::add(const std::string& name, const std::string& number)
{
    int index = hashName(name);
    mTable[index].addPair(name, number);
}

//##################################################
// @par Name: printTable
// @purpose: Print all hash table entries
// @param [in]: None
// @return: void
// @par Notes:
// Delegates row printing to PairList
//##################################################
void HashTable::printTable() const
{
    for (int i = 0; i < TABLE_SIZE; i++)
    {
        mTable[i].printWithHashInfo(i);
    }
}

//##################################################
// @par Name: lookup
// @purpose: Find number and location by name
// @param [in]: name - Name to look up
// @return: Formatted "name (idx - off) num"
// @par Notes:
// Returns "not found" message if missing
//##################################################
std::string HashTable::lookup(const std::string& name) const
{
    int index = hashName(name);
    std::string number;
    int offset = 0;

    bool found = mTable[index].findByFirst(name, number, offset);

    if (found)
    {
        std::string result = name;
        result += " (";
        result += std::to_string(index);
        result += " - ";
        result += std::to_string(offset);
        result += ")    ";
        result += number;
        return result;
    }

    std::string notFound = name;
    notFound += " not found in table.";
    return notFound;
}

//##################################################
// @par Name: hashName
// @purpose: Compute Bernstein hash on name
// @param [in]: name - String to hash
// @return: Index in table range
// @par Notes:
// Based on Unit 13 djbHash example with
// modulus by TABLE_SIZE added
//##################################################
int HashTable::hashName(const std::string& name) const
{
    unsigned long hashVal = 5381;

    for (std::size_t i = 0; i < name.size(); i++)
    {
        hashVal = ((hashVal << 5) + hashVal) +
            static_cast<unsigned char>(name[i]);
    }

    hashVal = hashVal % static_cast<unsigned long>(TABLE_SIZE);

    return static_cast<int>(hashVal);
}

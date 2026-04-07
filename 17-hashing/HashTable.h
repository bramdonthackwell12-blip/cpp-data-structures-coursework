//##################################################
// File: HashTable.h
// Author: Brandon Thackwell (0532506)
// Description: Hash table using separate chaining
// Date: 11/30/2025
//##################################################

#ifndef HASHTABLE_H
#define HASHTABLE_H

#include <string>
#include <vector>
#include "PairList.h"

//##################################################
// @par Name: HashTable
// @purpose: Store name/phone using hashing
// @par Notes:
// Uses Bernstein hash (Unit 13) with
// vector of PairList buckets for chaining
//##################################################
class HashTable
{
public:
    static const int TABLE_SIZE = 53;

    //##################################################
    // @par Name: HashTable
    // @purpose: Default constructor for table
    // @param [in]: None
    // @return: None
    // @par Notes:
    // Resizes vector to TABLE_SIZE
    //##################################################
    HashTable();

    //##################################################
    // @par Name: add
    // @purpose: Add name/number pair to table
    // @param [in]: name - Key for hashing
    // @param [in]: number - Phone number
    // @return: void
    // @par Notes:
    // Uses separate chaining with PairList
    //##################################################
    void add(const std::string& name, const std::string& number);

    //##################################################
    // @par Name: printTable
    // @purpose: Print all entries in table
    // @param [in]: None
    // @return: void
    // @par Notes:
    // Shows hash index and offset values
    //##################################################
    void printTable() const;

    //##################################################
    // @par Name: lookup
    // @purpose: Look up phone number by name
    // @param [in]: name - Name to search
    // @return: Formatted result string
    // @par Notes:
    // Includes hash index and offset
    //##################################################
    std::string lookup(const std::string& name) const;

private:
    std::vector< PairList<std::string> > mTable;

    //##################################################
    // @par Name: hashName
    // @purpose: Hash a name into table index
    // @param [in]: name - String key
    // @return: Index in range [0, TABLE_SIZE)
    // @par Notes:
    // Bernstein hash from Unit 13 notes
    //##################################################
    int hashName(const std::string& name) const;
};

#endif // HASHTABLE_H

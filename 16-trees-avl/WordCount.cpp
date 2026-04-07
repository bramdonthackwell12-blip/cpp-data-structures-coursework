//##################################################
// File: WordCount.cpp
// Author: Brandon Thackwell (0532506)
// Date: 11/24/25
// Assignment: Project 11 - Trees
// Description: Word counting implementation using
//              an AvlTree of WordEntry.
//##################################################
#include "WordCount.h"

#include <fstream>
#include <cctype>
#include <iostream>

//##################################################
// @par Name: WordEntry
// @purpose: Default constructor.
// @param [in]: None
// @return: None
// @par References: None
// @par Notes: Sets count to 0.
//##################################################
WordEntry::WordEntry()
    : mWord(), mCount(0)
{
}

//##################################################
// @par Name: WordEntry
// @purpose: Construct with word and count.
// @param [in] word: const std::string& - the word.
// @param [in] count: int - initial count.
// @return: None
// @par References: None
// @par Notes: Used as AVL payload.
//##################################################
WordEntry::WordEntry(const std::string& word, int count)
    : mWord(word), mCount(count)
{
}

//##################################################
// @par Name: operator<
// @purpose: Order WordEntry by word.
// @param [in] a: const WordEntry& - first operand.
// @param [in] b: const WordEntry& - second operand.
// @return: bool - true if a < b.
// @par References: None
// @par Notes: Needed for AvlTree ordering.
//##################################################
bool operator<(const WordEntry& a, const WordEntry& b)
{
    return (a.mWord < b.mWord);
}

//##################################################
// @par Name: operator==
// @purpose: Compare WordEntry by word.
// @param [in] a: const WordEntry& - first operand.
// @param [in] b: const WordEntry& - second operand.
// @return: bool - true if equal.
// @par References: None
// @par Notes: Used to detect same word.
//##################################################
bool operator==(const WordEntry& a, const WordEntry& b)
{
    return (a.mWord == b.mWord);
}

//##################################################
// @par Name: WordCount
// @purpose: Default constructor.
// @param [in]: None
// @return: None
// @par References: None
// @par Notes: Tree starts empty.
//##################################################
WordCount::WordCount()
    : mTree()
{
}

//##################################################
// @par Name: cleanToken
// @purpose: Normalize token to a word.
// @param [in] raw: const std::string& - raw token.
// @return: std::string - cleaned lower-case word.
// @par References: Project 11 spec (letters only).
// @par Notes: Keeps a-z only, lowercased.
//##################################################
std::string WordCount::cleanToken(const std::string& raw) const
{
    std::string result;
    const size_t size = raw.size();

    for (size_t i = 0; i < size; ++i)
    {
        unsigned char ch = static_cast<unsigned char>(raw[i]);
        if (std::isalpha(ch) != 0)
        {
            char lower = static_cast<char>(std::tolower(ch));
            result.push_back(lower);
        }
    }
    return result;
}

//##################################################
// @par Name: processFile
// @purpose: Read text file and count words.
// @param [in] filename: const std::string& - file name.
// @return: bool - true if file processed.
// @par References: Project 11 file I/O task.
// @par Notes: Uses AvlTree::findMutable and insert.
//##################################################
bool WordCount::processFile(const std::string& filename)
{
    std::ifstream fin(filename.c_str());
    if (!fin.is_open())
    {
        std::cout << "Error opening " << filename << std::endl;
        return false;
    }

    std::string token;
    while (fin >> token)
    {
        std::string norm = cleanToken(token);
        if (norm.empty())
        {
            continue;
        }

        WordEntry probe(norm, 1);
        WordEntry* pSlot = mTree.findMutable(probe);
        if (pSlot != nullptr)
        {
            pSlot->mCount += 1;
        }
        else
        {
            mTree.insert(probe);
        }
    }

    fin.close();
    return true;
}

//##################################################
// @par Name: printAll
// @purpose: Print all words and counts.
// @param [in,out] os: std::ostream& - output stream.
// @return: void
// @par References: None
// @par Notes: In-order traversal gives alpha order.
//##################################################
void WordCount::printAll(std::ostream& os) const
{
    mTree.forEachInOrder(
        [&os](const WordEntry& entry)
        {
            os << entry.mWord << " - " << entry.mCount << std::endl;
        });
}

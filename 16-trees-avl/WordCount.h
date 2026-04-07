//##################################################
// File: WordCount.h
// Author: Brandon Thackwell (0532506)
// Date: 11/24/25
// Assignment: Project 11 - Trees
// Description: Word counting interface using AVL tree.
//##################################################
#ifndef WORD_COUNT_H
#define WORD_COUNT_H

#include <string>
#include <ostream>
#include "AvlTree.h"

//##################################################
// Struct: WordEntry
// Purpose: Hold a word and its count.
// Notes: Ordered by word, used as AVL payload.
//##################################################
struct WordEntry
{
    std::string mWord;
    int         mCount;

    WordEntry();
    WordEntry(const std::string& word, int count);
};

// ordering operators
bool operator<(const WordEntry& a, const WordEntry& b);
bool operator==(const WordEntry& a, const WordEntry& b);

//##################################################
// Class: WordCount
// Purpose: Count words from a text file using AVL.
// Notes: Uses AvlTree<WordEntry> for unique words.
//##################################################
class WordCount
{
private:
    AvlTree<WordEntry> mTree;

    std::string cleanToken(const std::string& raw) const;

public:
    //##################################################
    // @par Name: WordCount
    // @purpose: Default constructor.
// @param [in]: None
// @return: None
// @par References: Project 11 spec.
// @par Notes: Tree starts empty.
//##################################################
    WordCount();

    //##################################################
    // @par Name: processFile
    // @purpose: Read file and count all words.
// @param [in] filename: const std::string& - file name.
// @return: bool - true on success, false on failure.
// @par References: Project 11 word count task.
// @par Notes: Uses cleanToken and AvlTree internals.
//##################################################
    bool processFile(const std::string& filename);

    //##################################################
    // @par Name: printAll
    // @purpose: Print "word - count" in alpha order.
// @param [in,out] os: std::ostream& - output stream.
// @return: void
// @par References: None
// @par Notes: Traverses tree in order.
//##################################################
    void printAll(std::ostream& os = std::cout) const;
};

#endif

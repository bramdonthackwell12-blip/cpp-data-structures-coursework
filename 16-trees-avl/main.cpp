//##################################################
// File: main.cpp
// Author: Brandon Thackwell (0532506)
// Date: 11/24/25
// Assignment: Project 11 - Trees
// Description: Test driver for BinaryTree, AvlTree,
//              and WordCount using WordCountTest.txt.
//##################################################
#include <iostream>
#include "BinaryTree.h"
#include "AvlTree.h"
#include "WordCount.h"

using namespace std;

//##################################################
// @par Name: main
// @purpose: Entry point. Runs small tests on BST,
//           AVL, and word counting.
// @param [in]: None
// @return: int - process exit code.
// @par References: Project 11 instructions.
// @par Notes: Expects WordCountTest.txt in
//             working directory.
//##################################################
int main()
{
    // Simple BST demo
    BinaryTree<int> bst;
    bst.insert(10);
    bst.insert(5);
    bst.insert(15);
    bst.remove(10);

    // Simple AVL demo
    AvlTree<int> avl;
    avl.insert(23);
    avl.insert(18);
    avl.insert(44);
    avl.insert(6);
    avl.insert(12);
    avl.insert(52);
    avl.insert(14);
    avl.insert(8);

    // Word counting
    WordCount wc;
    if (wc.processFile("WordCountTest.txt"))
    {
        wc.printAll();
    }
    else
    {
        cout << "Place WordCountTest.txt next to the exe or set working directory to ProjectDir." << endl;
    }

    return 0;
}

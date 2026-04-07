#include <iostream>
#include <fstream>
#include <string>
#include "Stack.h"
#include "Queue.h"
using namespace std;

//##################################################
// @par Name: isAlphaLetter
// @purpose: Check A-Z letter
// @param [in] c: char
// @return: bool
// @par Notes: Only letters kept (assignment rule).
//##################################################
bool isAlphaLetter(char c)
{
    return (c >= 'A' && c <= 'Z');
}

//##################################################
// @par Name: normalizePhrase
// @purpose: Keep only letters; uppercase
// @param [in] s: string
// @return: string
// @par Notes: Required: ignore spaces/punct and case.
//##################################################
string normalizePhrase(const string& s)
{
    string out;
    out.reserve(s.size());
    for (size_t i = 0; i < s.size(); i++)
    {
        unsigned char ch = static_cast<unsigned char>(s[i]);
        // upper
        if (ch >= 'a' && ch <= 'z') ch = static_cast<unsigned char>(ch - 'a' + 'A');
        if (isAlphaLetter(static_cast<char>(ch)))
            out.push_back(static_cast<char>(ch));
    }
    return out;
}

//##################################################
// @par Name: checkPalindrome
// @purpose: Use Stack<char> and Queue<char> to check
// @param [in] phrase: original phrase
// @return: bool (true if palindrome)
// @par Notes: From lecture: Stack push/pop (LIFO),
//             Queue enqueue/dequeue (FIFO). Build both
//             on normalized chars and compare pairs.
//##################################################
bool checkPalindrome(const string& phrase)
{
    string norm = normalizePhrase(phrase);

    Stack<char> st;
    Queue<char> qu;

    // fill structures
    for (size_t i = 0; i < norm.size(); i++)
    {
        st.push(norm[i]);       // LIFO
        qu.enqueue(norm[i]);    // FIFO
    }

    // compare until empty or mismatch
    while (!st.empty() && !qu.isEmpty())
    {
        char a = st.pop();
        char b = qu.dequeue();
        if (a != b) return false;
    }
    // if both exhausted then palindrome
    return st.empty() && qu.isEmpty();
}

//##################################################
// @par Name: main
// @purpose: Read PalCheck.txt, print results
// @param [in]: None
// @return: int
// @par Notes: File content provided by assignment.
//             Ensure PalCheck.txt is copied to output.
//##################################################
int main()
{
    ifstream fin("PalCheck.txt"); // set "Copy if newer" in VS
    if (!fin)
    {
        cout << "Error opening PalCheck.txt" << endl;
        return 1;
    }

    string line;
    while (std::getline(fin, line))
    {
        // preserve original for output per spec
        bool isPal = checkPalindrome(line);
        if (isPal)
            cout << "PALINDROME: " << line << endl;
        else
            cout << "Not Palindrome: " << line << endl;
    }
    fin.close();

    return 0;
}

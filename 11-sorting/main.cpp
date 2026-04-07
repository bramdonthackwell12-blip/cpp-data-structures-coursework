//##################################################
// File: main.cpp
// Author: Brandon Thackwell (0532506)
// Date: 10/7/25
// Assignment: Project 06 - Sorting
// Description: Generates random doubles, runs four
//              sorts, prints iterations and time.
//##################################################

#include <iostream>
#include <iomanip>
#include <vector>
#include <cstdlib>
#include <ctime>
#include "Sorter.h"
using namespace std;

//##################################################
// @par Name: makeRandomVector
// @purpose: Build vector of random doubles
// @param [in] n: size
// @param [in] minv: min value
// @param [in] maxv: max value
// @return: vector<double>
//##################################################
vector<double> makeRandomVector(int n, double minv, double maxv)
{
    vector<double> v;
    v.reserve(n);
    for (int i = 0; i < n; i++)
    {
        double r = (((double)rand() / (double)RAND_MAX) * (maxv - minv)) + minv;
        v.push_back(r);
    }
    return v;
}

//##################################################
// @par Name: isSorted
// @purpose: Check non-decreasing order
// @param [in] v: vector
// @return: bool
//##################################################
bool isSorted(const vector<double>& v)
{
    for (size_t i = 1; i < v.size(); i++)
    {
        if (v[i] < v[i - 1]) return false;
    }
    return true;
}

//##################################################
// @par Name: runOneSize
// @purpose: Run all sorts on one dataset size
// @param [in] n: size
// @return: None
//##################################################
void runOneSize(int n)
{
    cout << "\n=== N = " << n << " ===\n";

    // Build base data once
    vector<double> base = makeRandomVector(n, -1000.0, 1000.0);

    Sorter s;

    // Bubble
    s.setData(base);
    vector<double> b = s.bubbleSort();
    cout << left << setw(14) << "Bubble:"
        << " iters=" << setw(12) << s.getLastIterations()
        << " time(ms)=" << fixed << setprecision(2) << s.getLastMillis()
        << " sorted=" << (isSorted(b) ? "Y" : "N") << endl;

    // Selection
    s.setData(base);
    vector<double> sel = s.selectionSort();
    cout << left << setw(14) << "Selection:"
        << " iters=" << setw(12) << s.getLastIterations()
        << " time(ms)=" << fixed << setprecision(2) << s.getLastMillis()
        << " sorted=" << (isSorted(sel) ? "Y" : "N") << endl;

    // Insertion
    s.setData(base);
    vector<double> ins = s.insertionSort();
    cout << left << setw(14) << "Insertion:"
        << " iters=" << setw(12) << s.getLastIterations()
        << " time(ms)=" << fixed << setprecision(2) << s.getLastMillis()
        << " sorted=" << (isSorted(ins) ? "Y" : "N") << endl;

    // Quick
    s.setData(base);
    vector<double> q = s.quickSort();
    cout << left << setw(14) << "Quick:"
        << " iters=" << setw(12) << s.getLastIterations()
        << " time(ms)=" << fixed << setprecision(2) << s.getLastMillis()
        << " sorted=" << (isSorted(q) ? "Y" : "N") << endl;
}

//##################################################
// @par Name: main
// @purpose: Entry point
// @param [in]: None
// @return: int
// Notes: Algorithms are the lecture versions with
//        small changes (iterations + timer).
//##################################################
int main()
{
    srand((unsigned)time(0));

    // Try multiple sizes (adjust if too slow)
    runOneSize(2000);
    runOneSize(5000);
    runOneSize(10000);

    cout << "\nNotes:\n";
    cout << "- Bubble/Selection/Insertion are O(n^2) and slow on big n.\n";
    cout << "- Quick is O(n log n) average, much faster on big n.\n";
    cout << "- Times vary by data and machine.\n";

    return 0;
}

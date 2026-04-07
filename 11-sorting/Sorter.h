//##################################################
// File: Sorter.h
// Author: Brandon Thackwell (0532506)
// Date: 10/7/25
// Assignment: Project 06 - Sorting
// Description: Sorter class with 4 algorithms and
//              profiling (iterations + time).
//##################################################

#ifndef SORTER_H
#define SORTER_H

#include <vector>
#include "Timer.h"
using namespace std;

//##################################################
// Class: Sorter
// Purpose: Holds data, runs sorts, profiles them.
// Notes: Algorithms based on lecture material.
//        Changes: added iteration counting, used
//        vector<double>, integrated Timer.
//##################################################
class Sorter
{
private:
    vector<double> mData;
    long long mLastIterations;
    double mLastMillis;

    // helpers
    void swapVals(double& a, double& b);

    // quicksort helpers
    long long quickPartition(vector<double>& a, int low, int high, long long& iters);
    void quickRec(vector<double>& a, int low, int high, long long& iters);

public:
    Sorter();                         // default
    Sorter(const vector<double>& v);  // from vector
    Sorter(const double* arr, int n); // from array

    void setData(const vector<double>& v);
    void setData(const double* arr, int n);

    vector<double> getData() const;

    // Sorting APIs (each sets mLastIterations/mLastMillis)
    vector<double> bubbleSort();
    vector<double> selectionSort();
    vector<double> insertionSort();
    vector<double> quickSort();

    // Profiling results
    long long getLastIterations() const;
    double getLastMillis() const;
};

#endif

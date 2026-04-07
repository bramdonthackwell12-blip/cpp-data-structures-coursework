//##################################################
// File: Sorter.cpp
// Author: Brandon Thackwell (0532506)
// Date: 10/7/25
// Assignment: Project 06 - Sorting
// Description: Implements Sorter and algorithms.
//##################################################

#include "Sorter.h"

//##################################################
// @par Name: Sorter
// @purpose: Default ctor
// @param [in]: None
// @return: None
//##################################################
Sorter::Sorter()
{
    mLastIterations = 0;
    mLastMillis = 0.0;
}

//##################################################
// @par Name: Sorter
// @purpose: Construct from vector
// @param [in] v: data
// @return: None
//##################################################
Sorter::Sorter(const vector<double>& v)
{
    mData = v;
    mLastIterations = 0;
    mLastMillis = 0.0;
}

//##################################################
// @par Name: Sorter
// @purpose: Construct from array
// @param [in] arr: pointer to data
// @param [in] n: number of items
// @return: None
//##################################################
Sorter::Sorter(const double* arr, int n)
{
    mData.assign(arr, arr + n);
    mLastIterations = 0;
    mLastMillis = 0.0;
}

//##################################################
// @par Name: setData
// @purpose: Set data from vector
// @param [in] v: data
// @return: None
//##################################################
void Sorter::setData(const vector<double>& v)
{
    mData = v;
}

//##################################################
// @par Name: setData
// @purpose: Set data from array
// @param [in] arr: pointer to data
// @param [in] n: count
// @return: None
//##################################################
void Sorter::setData(const double* arr, int n)
{
    mData.assign(arr, arr + n);
}

//##################################################
// @par Name: getData
// @purpose: Return current data
// @param [in]: None
// @return: vector<double>
//##################################################
vector<double> Sorter::getData() const
{
    return mData;
}

//##################################################
// @par Name: swapVals
// @purpose: Swap two doubles
// @param [in,out] a: ref
// @param [in,out] b: ref
// @return: None
//##################################################
void Sorter::swapVals(double& a, double& b)
{
    double t = a;
    a = b;
    b = t;
}

//##################################################
// @par Name: bubbleSort
// @purpose: Bubble sort (lecture). Early exit.
// @param [in]: None
// @return: vector<double> sorted
// Notes: Taken from lecture; changes: iteration
//        counting and timer integration.
//##################################################
vector<double> Sorter::bubbleSort()
{
    vector<double> a = mData;
    long long iters = 0;
    Timer t; t.startTimer();

    int n = (int)a.size();
    bool swapped = true;
    for (int i = 0; i < n - 1 && swapped; i++)
    {
        swapped = false;
        for (int j = 0; j < n - 1 - i; j++)
        {
            iters++; // comparison
            if (a[j] > a[j + 1])
            {
                swapVals(a[j], a[j + 1]);
                swapped = true;
            }
        }
    }

    t.stopTimer();
    mLastIterations = iters;
    mLastMillis = t.getMilli();
    return a;
}

//##################################################
// @par Name: selectionSort
// @purpose: Selection sort (lecture).
// @param [in]: None
// @return: vector<double> sorted
// Notes: Taken from lecture; changes: iteration
//        counting and timer integration.
//##################################################
vector<double> Sorter::selectionSort()
{
    vector<double> a = mData;
    long long iters = 0;
    Timer t; t.startTimer();

    int n = (int)a.size();
    for (int i = 0; i < n - 1; i++)
    {
        int minIdx = i;
        for (int j = i + 1; j < n; j++)
        {
            iters++; // comparison
            if (a[j] < a[minIdx])
                minIdx = j;
        }
        if (minIdx != i)
            swapVals(a[i], a[minIdx]);
    }

    t.stopTimer();
    mLastIterations = iters;
    mLastMillis = t.getMilli();
    return a;
}

//##################################################
// @par Name: insertionSort
// @purpose: Insertion sort (lecture).
// @param [in]: None
// @return: vector<double> sorted
// Notes: Taken from lecture; changes: iteration
//        counting (comparisons) and timer.
//##################################################
vector<double> Sorter::insertionSort()
{
    vector<double> a = mData;
    long long iters = 0;
    Timer t; t.startTimer();

    int n = (int)a.size();
    for (int i = 1; i < n; i++)
    {
        double key = a[i];
        int j = i - 1;
        // one comparison to enter loop is counted when checked
        while (j >= 0)
        {
            iters++; // comparison with key
            if (a[j] > key)
            {
                a[j + 1] = a[j];
                j--;
            }
            else
            {
                break;
            }
        }
        a[j + 1] = key;
    }

    t.stopTimer();
    mLastIterations = iters;
    mLastMillis = t.getMilli();
    return a;
}

//##################################################
// @par Name: quickPartition
// @purpose: Lomuto partition
// @param [in,out] a: array
// @param [in] low: start
// @param [in] high: end
// @param [in,out] iters: comparisons
// @return: int pivot index
// Notes: Based on lecture quicksort; changes:
//        iteration counting and vector<double>.
//##################################################
long long Sorter::quickPartition(vector<double>& a, int low, int high, long long& iters)
{
    double pivot = a[high];
    int i = low - 1;
    for (int j = low; j <= high - 1; j++)
    {
        iters++; // comparison to pivot
        if (a[j] <= pivot)
        {
            i++;
            swapVals(a[i], a[j]);
        }
    }
    swapVals(a[i + 1], a[high]);
    return i + 1;
}

//##################################################
// @par Name: quickRec
// @purpose: Recursive quicksort
// @param [in,out] a: array
// @param [in] low: start
// @param [in] high: end
// @param [in,out] iters: comparisons
// @return: None
//##################################################
void Sorter::quickRec(vector<double>& a, int low, int high, long long& iters)
{
    if (low < high)
    {
        int p = (int)quickPartition(a, low, high, iters);
        quickRec(a, low, p - 1, iters);
        quickRec(a, p + 1, high, iters);
    }
}

//##################################################
// @par Name: quickSort
// @purpose: Quicksort (lecture). Lomuto scheme.
// @param [in]: None
// @return: vector<double> sorted
// Notes: Taken from lecture; changes: iteration
//        counting and timer integration.
//##################################################
vector<double> Sorter::quickSort()
{
    vector<double> a = mData;
    long long iters = 0;
    Timer t; t.startTimer();

    if (!a.empty())
        quickRec(a, 0, (int)a.size() - 1, iters);

    t.stopTimer();
    mLastIterations = iters;
    mLastMillis = t.getMilli();
    return a;
}

//##################################################
// @par Name: getLastIterations
// @purpose: Return last iteration count
// @param [in]: None
// @return: long long
//##################################################
long long Sorter::getLastIterations() const
{
    return mLastIterations;
}

//##################################################
// @par Name: getLastMillis
// @purpose: Return last elapsed ms
// @param [in]: None
// @return: double
//##################################################
double Sorter::getLastMillis() const
{
    return mLastMillis;
}

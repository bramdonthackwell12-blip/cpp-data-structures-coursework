//##################################################
// File: Timer.h
// Author: Brandon Thackwell (0532506)
// Date: 10/7/25
// Assignment: Project 06 - Sorting
// Description: Timer class for profiling sorts.
//##################################################

#pragma once
#include <chrono>
#include "stdint.h"

//##################################################
// Class: Timer
// Purpose: Start/stop and read elapsed time.
//##################################################
class Timer
{
private:
    std::chrono::high_resolution_clock::time_point mStart;
    std::chrono::high_resolution_clock::time_point mStop;

public:
    //##################################################
    // @par Name: startTimer
    // @purpose: Start the timer
    // @param [in]: None
    // @return: None
    //##################################################
    void startTimer();

    //##################################################
    // @par Name: stopTimer
    // @purpose: Stop the timer
    // @param [in]: None
    // @return: None
    //##################################################
    void stopTimer();

    //##################################################
    // @par Name: getMilli
    // @purpose: Elapsed in milliseconds
    // @param [in]: None
    // @return: double
    //##################################################
    double getMilli();

    //##################################################
    // @par Name: getSeconds
    // @purpose: Elapsed in seconds
    // @param [in]: None
    // @return: double
    //##################################################
    double getSeconds();

    //##################################################
    // @par Name: getMicro
    // @purpose: Elapsed in microseconds
    // @param [in]: None
    // @return: double
    //##################################################
    double getMicro();
};

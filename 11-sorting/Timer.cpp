//##################################################
// File: Timer.cpp
// Author: Brandon Thackwell (0532506)
// Date: 10/7/25
// Assignment: Project 06 - Sorting
// Description: Implements Timer class.
//##################################################

#include "Timer.h"

//##################################################
void Timer::startTimer()
{
    mStart = std::chrono::high_resolution_clock::now();
}

//##################################################
void Timer::stopTimer()
{
    mStop = std::chrono::high_resolution_clock::now();
}

//##################################################
double Timer::getMilli()
{
    return std::chrono::duration<double, std::milli>(mStop - mStart).count();
}

//##################################################
double Timer::getMicro()
{
    return std::chrono::duration<double, std::micro>(mStop - mStart).count();
}

//##################################################
double Timer::getSeconds()
{
    return std::chrono::duration<double, std::milli>(mStop - mStart).count() / 1000.0;
}

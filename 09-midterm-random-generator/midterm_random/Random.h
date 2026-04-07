/*
Random.h
Brandon Thackwell (0532506)
Midterm Project - Custom Random Number Generator
3/15/25

Implements an improved random number generator.
*/

#ifndef RANDOM_H
#define RANDOM_H

#include <vector>
#include <random>
#include "NumberTypes.h"

class Random {
private:
    std::vector<double> numbers; // Stores generated random values
    int index; // Keeps track of the next number
    static const int VECTOR_SIZE = 250; // Fixed vector size
    static const int RESHUFFLE_THRESHOLD = 225; // 90% of VECTOR_SIZE

    void fillVect(double min, double max); // Populates vector with random numbers
    void shuffle(); // Shuffles the vector

public:
    // Constructors
    Random();
    Random(double min, double max);
    Random(Double min, Double max);
    Random(int seed);

    // Number retrieval functions
    int nextInt();
    Integer nextInteger();
    double nextDbl();
    Double nextDouble();

    // Set range functions
    void setRange(double min, double max);
    void setRange(Double min, Double max);
};

#endif
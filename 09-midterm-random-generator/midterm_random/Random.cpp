/*
Random.cpp
Brandon Thackwell (0532506)
Midterm Project - Custom Random Number Generator
3/15/25

Implements an improved random number generator.
*/

#include "Random.h"
#include <algorithm>
#include <ctime>

// Helper function: Populates vector with random values
void Random::fillVect(double min, double max) {
    numbers.clear();
    for (int i = 0; i < VECTOR_SIZE; i++) {
        double r = (((double) rand() / (double) RAND_MAX) * (max - min)) + min;
        numbers.push_back(r);
    }
    shuffle();
    index = 0;
}

// Helper function: Shuffles the vector
void Random::shuffle() {
    std::random_shuffle(numbers.begin(), numbers.end());
}

// Default constructor
Random::Random() {
    srand(time(0));
    fillVect(0, RAND_MAX);
}

// Constructor with range
Random::Random(double min, double max) {
    srand(time(0));
    fillVect(min, max);
}

// Constructor with Double range
Random::Random(Double min, Double max) {
    srand(time(0));
    fillVect(min.getValue(), max.getValue());
}

// Constructor with seed
Random::Random(int seed) {
    srand(seed);
    fillVect(0, RAND_MAX);
}

// Retrieve next values
int Random::nextInt() {
    if (index >= RESHUFFLE_THRESHOLD) shuffle();
    return static_cast<int>(numbers[index++ % VECTOR_SIZE]);
}

Integer Random::nextInteger() {
    return Integer(nextInt());
}

double Random::nextDbl() {
    if (index >= RESHUFFLE_THRESHOLD) shuffle();
    return numbers[index++ % VECTOR_SIZE];
}

Double Random::nextDouble() {
    return Double(nextDbl());
}

// Set range
void Random::setRange(double min, double max) {
    fillVect(min, max);
}

void Random::setRange(Double min, Double max) {
    fillVect(min.getValue(), max.getValue());
}
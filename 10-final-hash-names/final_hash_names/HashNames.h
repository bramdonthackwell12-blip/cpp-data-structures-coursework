/*
HashNames.h
Brandon Thackwell (0532506)
Final Project - Hash Function Collision Map
5/21/2025

Creates and prints hashed names using the Bernstein hash algorithm.
*/

#ifndef HASHNAMES_H
#define HASHNAMES_H

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <sstream>
#include <iomanip>
#include <cstdlib>
#include <cmath>

using namespace std;

class HashNames {
private:
    static const int TABLE_SIZE = 53;
    vector<string> table[TABLE_SIZE];

    // Bernstein hash function
    int djbHash(const string& data) {
        int hashVal = 5381;
        for (char ch : data) {
            hashVal = (hashVal * 33) + static_cast<int>(ch);
        }
        return abs(hashVal % TABLE_SIZE);
    }

public:
    // Constructor
    HashNames(const string& filename) {
        hash(filename);
    }

    // Hash all names into their correct positions
    void hash(const string& filename) {
        ifstream file(filename);
        if (!file) {
            cout << "Error opening file: " << filename << endl;
            return;
        }

        string name;
        while (getline(file, name)) {
            int index = djbHash(name);
            table[index].push_back(name);
        }

        file.close();
    }

    // Print names hashed to each location
    void printNames() {
        for (int i = 0; i < TABLE_SIZE; i++) {
            cout << i << ": ";
            for (size_t j = 0; j < table[i].size(); j++) {
                cout << table[i][j];
                if (j != table[i].size() - 1)
                    cout << ", ";
            }
            cout << endl;
        }
    }
};

#endif
#pragma once
#include <iostream>
#include <vector>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <nlohmann/json.hpp>

using namespace std;
using json = nlohmann::json;

void generateArray(vector<double>& v1, int size);

void writeArrayToFile(const vector<double>& v, const string& filename);

void readArrayFromFile(vector<double>& v, const string& filename);

void groupSums(const vector<double>& v, int n, vector<double>& sums);

void createUnique(const vector<double>& v1, vector<double>& v2);

void sortAscending(vector<double>& v);

void sortDescending(vector<double>& v);

double totalSum(const vector<double>& v);

void findMissing(const vector<double>& v1, const vector<double>& v2, vector<double>& missing);

void writeResults(
    const vector<double>& v1,
    const vector<double>& v2,
    const vector<double>& sums1,
    const vector<double>& sums2,
    const vector<double>& missing
);

void writeJSON(
    const vector<double>& v1,
    const vector<double>& v2,
    double sum1,
    double sum2,
    int repeats
);
#include "Header.h"
#include <gtest/gtest.h>

#ifndef UNIT_TESTING

int main()
{
    int size;
    cout << "Enter size: ";
    cin >> size;

    vector<double> v1;

    generateArray(v1, size);

    writeArrayToFile(v1, "a.txt");

    sortAscending(v1);

    cout << "\nv1 (sorted ascending):\n";
    for (int i = 0; i < v1.size(); i++)
        cout << v1[i] << " ";
    cout << endl;

    int n;
    cout << "\nEnter group size: ";
    cin >> n;

    vector<double> sums1;
    groupSums(v1, n, sums1);

    vector<double> v2;
    createUnique(v1, v2);

    sortDescending(v2);

    cout << "\nv2 (unique, sorted descending):\n";
    for (int i = 0; i < v2.size(); i++)
        cout << v2[i] << " ";
    cout << endl;

    vector<double> sums2;
    groupSums(v2, n, sums2);

    vector<double> missing;
    findMissing(v1, v2, missing);

    writeResults(v1, v2, sums1, sums2, missing);

    double sum1 = totalSum(v1);
    double sum2 = totalSum(v2);

    int repeats = v1.size() - v2.size();

    writeJSON(v1, v2, sum1, sum2, repeats);

    cout << "\nTotal sum v1 = " << sum1 << endl;
    cout << "Total sum v2 = " << sum2 << endl;
    cout << "Repeated elements = " << repeats << endl;

    return 0;
}
#endif
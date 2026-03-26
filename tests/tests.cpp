#include "Header.h"
#include <gtest/gtest.h>
#include <fstream>
#include <cstdio>

using namespace std;

TEST(Vector_ArrayGen, GenerateArrayTest) {
    vector<double> v;
    generateArray(v, 10);
    EXPECT_EQ(v.size(), 10);
}

TEST(Vector_FileIO, WriteArrayToFileTest) {
    vector<double> v = { 1.5, 2.5, 3.5 };
    string filename = "test_array_write.txt";
    writeArrayToFile(v, filename);

    ifstream fin(filename);
    ASSERT_TRUE(fin.good());
    double val;
    fin >> val; EXPECT_DOUBLE_EQ(val, 1.5);
    fin >> val; EXPECT_DOUBLE_EQ(val, 2.5);
    fin >> val; EXPECT_DOUBLE_EQ(val, 3.5);
    fin.close();

    remove(filename.c_str());
}

TEST(Vector_FileIO, ReadArrayFromFileTest) {
    string filename = "test_array_read.txt";
    ofstream fout(filename);
    fout << "1.5 2.5 3.5 ";
    fout.close();

    vector<double> v_read;
    readArrayFromFile(v_read, filename);

    ASSERT_EQ(v_read.size(), 3);
    EXPECT_DOUBLE_EQ(v_read[0], 1.5);
    EXPECT_DOUBLE_EQ(v_read[1], 2.5);
    EXPECT_DOUBLE_EQ(v_read[2], 3.5);

    remove(filename.c_str());
}

TEST(Vector_Math, GroupSumsTest) {
    vector<double> v = { 1.0, 2.0, 3.0, 4.0, 5.0 };
    vector<double> sums;
    groupSums(v, 2, sums);
    ASSERT_EQ(sums.size(), 3);
    EXPECT_DOUBLE_EQ(sums[0], 3.0);
    EXPECT_DOUBLE_EQ(sums[1], 7.0);
    EXPECT_DOUBLE_EQ(sums[2], 5.0);
}

TEST(Vector_Logic, CreateUniqueTest) {
    vector<double> v1 = { 1.0, 1.0, 2.0, 3.0, 3.0 };
    vector<double> v2;
    createUnique(v1, v2);
    ASSERT_EQ(v2.size(), 3);
    EXPECT_DOUBLE_EQ(v2[0], 1.0);
    EXPECT_DOUBLE_EQ(v2[1], 2.0);
    EXPECT_DOUBLE_EQ(v2[2], 3.0);
}

TEST(Vector_Sort, SortAscendingTest) {
    vector<double> v = { 3.0, 1.0, 2.0 };
    sortAscending(v);
    EXPECT_DOUBLE_EQ(v[0], 1.0);
    EXPECT_DOUBLE_EQ(v[1], 2.0);
    EXPECT_DOUBLE_EQ(v[2], 3.0);
}

TEST(Vector_Sort, SortDescendingTest) {
    vector<double> v = { 1.0, 3.0, 2.0 };
    sortDescending(v);
    EXPECT_DOUBLE_EQ(v[0], 3.0);
    EXPECT_DOUBLE_EQ(v[1], 2.0);
    EXPECT_DOUBLE_EQ(v[2], 1.0);
}

TEST(Vector_Math, TotalSumTest) {
    vector<double> v = { 10.5, 20.5 };
    EXPECT_DOUBLE_EQ(totalSum(v), 31.0);
}

TEST(Vector_Logic, FindMissingTest) {
    vector<double> v1 = { 1.0, 2.0, 3.0, 4.0 };
    vector<double> v2 = { 2.0, 4.0 };
    vector<double> missing;
    findMissing(v1, v2, missing);
    ASSERT_EQ(missing.size(), 2);
    EXPECT_DOUBLE_EQ(missing[0], 1.0);
    EXPECT_DOUBLE_EQ(missing[1], 3.0);
}

TEST(Vector_JSON, WriteJSONTest) {
    vector<double> v1 = { 1.0, 2.0 };
    vector<double> v2 = { 1.0 };
    writeJSON(v1, v2, 3.0, 1.0, 1);

    ifstream f("data.json");
    ASSERT_TRUE(f.good());
    json j;
    f >> j;
    EXPECT_DOUBLE_EQ(j["sum_v1"], 3.0);
    EXPECT_DOUBLE_EQ(j["sum_v2"], 1.0);
    EXPECT_EQ(j["repeats"], 1);
}

TEST(Vector_FileIO, WriteResultsTest) {
    vector<double> v1 = { 1.0, 2.0 };
    vector<double> v2 = { 3.0 };
    vector<double> sums1 = { 3.0 };
    vector<double> sums2 = { 3.0 };
    vector<double> missing = { 2.0 };

    writeResults(v1, v2, sums1, sums2, missing);

    ifstream fin("results.txt");
    ASSERT_TRUE(fin.good());

    string content((istreambuf_iterator<char>(fin)),
        istreambuf_iterator<char>());

    EXPECT_NE(content.find("Vector v1"), string::npos);
    EXPECT_NE(content.find("1"), string::npos);
    EXPECT_NE(content.find("Missing elements"), string::npos);

    fin.close();
    remove("results.txt");
}

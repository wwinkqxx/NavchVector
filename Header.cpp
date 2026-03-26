#include "Header.h"

void generateArray(vector<double>& v1, int size)
{
    srand(time(0));
    v1.clear();

    for (int i = 0; i < size; i++)
    {
        double num = (double)rand() / RAND_MAX * 100;
        v1.push_back(num);
    }
}

void writeArrayToFile(const vector<double>& v, const string& filename)
{
    ofstream fout(filename);

    for (double x : v)
        fout << x << " ";

    fout.close();

}

void readArrayFromFile(vector<double>& v, const string& filename)
{
    ifstream fin(filename);
    double x;

    v.clear();

    while (fin >> x)
        v.push_back(x);

    fin.close();
}

void groupSums(const vector<double>& v, int n, vector<double>& sums)
{
    sums.clear();

    for (int i = 0; i < v.size(); i += n)
    {
        double sum = 0;

        for (int j = i; j < i + n && j < v.size(); j++)
            sum += v[j];

        sums.push_back(sum);
    }
}

void createUnique(const vector<double>& v1, vector<double>& v2)
{
    v2.clear();

    for (double x : v1)
    {
        bool found = false;

        for (double y : v2)
        {
            if (x == y)
            {
                found = true;
                break;
            }
        }

        if (!found)
            v2.push_back(x);
    }
}

void sortAscending(vector<double>& v)
{
    for (int i = 0; i < v.size() - 1; i++)
    {
        for (int j = 0; j < v.size() - i - 1; j++)
        {
            if (v[j] > v[j + 1])
                swap(v[j], v[j + 1]);
        }
    }
}

void sortDescending(vector<double>& v)
{
    for (int i = 0; i < v.size() - 1; i++)
    {
        for (int j = 0; j < v.size() - i - 1; j++)
        {
            if (v[j] < v[j + 1])
                swap(v[j], v[j + 1]);
        }
    }
}

double totalSum(const vector<double>& v)
{
    double sum = 0;

    for (double x : v)
        sum += x;

    return sum;
}

void findMissing(const vector<double>& v1, const vector<double>& v2, vector<double>& missing)
{
    missing.clear();

    for (double x : v1)
    {
        bool found = false;

        for (double y : v2)
        {
            if (x == y)
            {
                found = true;
                break;
            }
        }

        if (!found)
            missing.push_back(x);
    }
}

void writeResults(
    const vector<double>& v1,
    const vector<double>& v2,
    const vector<double>& sums1,
    const vector<double>& sums2,
    const vector<double>& missing
)
{
    ofstream fout("results.txt");

    fout << "Vector v1:\n";
    for (double x : v1) fout << x << " ";
    fout << "\n\nVector v2:\n";
    for (double x : v2) fout << x << " ";

    fout << "\n\nGroup sums v1:\n";
    for (double x : sums1) fout << x << " ";

    fout << "\n\nGroup sums v2:\n";
    for (double x : sums2) fout << x << " ";

    fout << "\n\nMissing elements:\n";
    for (double x : missing) fout << x << " ";

    fout.close();
}
void writeJSON(
    const vector<double>& v1,
    const vector<double>& v2,
    double sum1,
    double sum2,
    int repeats
)
{
    json j;

    j["sum_v1"] = sum1;
    j["sum_v2"] = sum2;
    j["repeats"] = repeats;
    j["v1"] = v1;
    j["v2"] = v2;

    ofstream f("data.json");
    f << j.dump(4);
    f.close();
}
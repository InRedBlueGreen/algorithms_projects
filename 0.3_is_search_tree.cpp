#include <fstream>
#include <vector>
#include <utility>
#include <limits>

using namespace std;

int main()
{
    ifstream read("bst.in");
    long long n, root;
    read >> n;
    read >> root;
    vector<long long> peaks(n);
    peaks[0] = root;
    vector<pair<long long, long long>> interval(n);
    interval[0].first = numeric_limits<long long>::min();
    interval[0].second = numeric_limits<long long>::max();
    vector<long long> line(n, 0);
    vector<char> dir(n, 0);

    for (int i = 1; i < n; i++)
    {
        long long val, per;
        char side;
        read >> val >> per >> side;
        peaks[i] = val;
        line[i] = per;
        dir[i] = side;
    }
    read.close();

    ofstream write("bst.out");
    for (int i = 1; i < n; i++)
    {
        long long ind = line[i] - 1;
        long long val = peaks[i];

        if (dir[i] == 'L')
        {
            interval[i].first = interval[ind].first;
            interval[i].second = peaks[ind];

            if (!(val > interval[i].first && val < interval[i].second))
            {
                write << "NO";
                return 0;
            }

        }
        else {
            interval[i].first = peaks[ind];
            interval[i].second = interval[ind].second;

            if (!(val >= interval[i].first && val < interval[i].second))
            {
                write << "NO";
                return 0;
            }
        }


    }

    write << "YES";
    write.close();
    return 0;
}
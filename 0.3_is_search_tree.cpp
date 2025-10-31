#include <fstream>
#include <vector>
#include <iostream>
#include <utility>
#include <cstdio>
#include <limits>

using namespace std;

int main()
{
    ios::sync_with_stdio(false); cin.tie(0);
    freopen("bst.in", "r", stdin);
    freopen("bst.out", "w", stdout);
    int n;
    long long root;
    cin >> n;
    cin >> root;
    vector<long long> peaks (n);
    peaks[0] = root;
    vector<pair<long long, long long>> interval(n);
    interval[0].first = numeric_limits<long long>::min();
    interval[0].second = numeric_limits<long long>::max();

    for (int i = 1; i < n; i++)
    {
        int val, per;
        char side;
        read >> val >> per;
        read >> side;
        int ind = per - 1;
        peaks[i] = val;
        if (side == 'L')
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
    read.close();
    
    write << "YES";
    write.close();
    return 0;
}


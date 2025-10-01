#include <vector>
#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
    ios::sync_with_stdio(false); cin.tie(0);

    int n;
    cin >> n;

    vector <int> sub1(n);
    for (int i = 0; i < n; i++)
    {
        cin >> sub1[i];
    }

    vector <int> sub2(n);
    for (int i = 0; i < n; i++)
    {
        cin >> sub2[i];
    }

    vector <vector<int>> f(n + 1, vector<int> (n+1, 0));

    for (int i = 1; i < n+1; i++)
    {
        for (int j = 1; j < n + 1; j++)
        {
            if (sub2[i - 1] == sub1[j - 1])
            {
                f[i][j] = f[i - 1][j - 1] + 1;
            }
            else {
                f[i][j] = max(f[i][j - 1], f[i - 1][j]);
            }
        }
    }

    cout << f[n][n] << "\n";

    vector <int> ind_first;
    vector <int> ind_second;

    for (int i = n, j = n; i>0 && j>0;)
    {
        if (sub1[j - 1] == sub2[i - 1])
        {
            ind_first.emplace_back(j - 1);
            ind_second.emplace_back(i - 1);
            j--;
            i--;
        }
        else {
            if (f[i][j] == f[i - 1][j])
            {
                i--;
            }
            else
            {
                j--;
            }
        }
    }

    for (int i = ind_first.size() - 1; i >= 0; i--)
    {
        cout << ind_first[i] << " ";
    }
    cout << "\n";
    for (int i = ind_second.size() - 1; i >= 0; i--)
    {
        cout << ind_second[i] << " ";
    }

    return 0;
}


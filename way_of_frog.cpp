#include <iostream>
#include <limits>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    ios::sync_with_stdio(false); cin.tie(0);

    int n;
    cin >> n;

    vector <int> moskitos(n);
    for (int i = 0; i < n; i++)
    {
        cin >> moskitos[i];
    }

    if (n == 2)
    {
        cout << -1;
        return 0;
    }

    if (n == 1)
    {
        cout << moskitos[0] << "\n";
        cout << "1";
        return 0;
    }

    vector <int> eaten_moskitos(n, 0);
    eaten_moskitos[0] = moskitos[0];
    eaten_moskitos[1] = numeric_limits<int>::min();

    for (int i = 0; i < n; i++)
    {
        if (i + 2 < n)
        {
            eaten_moskitos[i + 2] = max(eaten_moskitos[i + 2], eaten_moskitos[i] + moskitos[i + 2]);
        }
        if (i + 3 < n)
        {
            eaten_moskitos[i + 3] = max(eaten_moskitos[i + 3], eaten_moskitos[i] + moskitos[i + 3]);
        }
    }

    cout << eaten_moskitos[n - 1] << "\n";

    vector <int> way;
    way.push_back(n);

    for (int i = n - 1; i > 0;)
    {
        if (i >= 3 && (eaten_moskitos[i - 3] == (eaten_moskitos[i] - moskitos[i])))
        {
            i -= 3;
            way.push_back(i + 1);
        }
        else {
            i -= 2;
            way.push_back(i + 1);
        }
    }

    for (int i = way.size() - 1; i >= 0; i--)
    {
        cout << way[i] << " ";
    }

    return 0;
}
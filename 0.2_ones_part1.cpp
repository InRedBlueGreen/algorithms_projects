#include <iostream>
#include <vector>

using namespace std;

int main()
{
    ios::sync_with_stdio(false); cin.tie(0);

    int n, k;

    cin >> n >> k;

    vector <vector<long long>> binoms (n+1, vector<long long> (k+1, 0));

    binoms[0][0] = 1;

    for (int i = 1; i < n+1; i++)
    {
        binoms[i][0] = 1;

        for (int j = 1; j<k+1 && j<=i; j++)
        {
            binoms[i][j] = (binoms[i - 1][j] + binoms[i - 1][j - 1]) % 1000000007;
        }
    }

    cout << binoms[n][k];

    return 0;
}



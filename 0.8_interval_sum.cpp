#include <iostream>
#include <vector>
#include <string>
#include <Math.h>

using namespace std;

void Modification(int ind, int x, int k, vector<long long>&f, vector<long long>&b)
{
    int block_num = ind / k;
    f[ind] += x;
    b[block_num] += x;
}

long long FindSum(int l, int r, int k, vector<long long>& f, vector<long long>& b)
{
    long long sum = 0;
    int left_block_ind = l / k;
    int right_block_ind = (r - 1) / k;

    if (left_block_ind == right_block_ind)
    {
        for (int i = l; i < r; i++)
        {
            sum += f[i];
        }
        return sum;
    }

    for (int i = left_block_ind + 1; i < right_block_ind; i++)
    {
        sum += b[i];
    }

    int left_border = (left_block_ind + 1) * k;
    for (int i = l; i < left_border; i++)
    {
        sum += f[i];
    }

    int right_begin = right_block_ind * k;
    for (int i = right_begin; i < r; i++)
    {
        sum += f[i];
    }

    return sum;
}

int main()
{
    ios::sync_with_stdio(false); cin.tie(0);
    int n;
    cin >> n;
    vector<long long> numbers(n);
    for (int i = 0; i < n; i++)
    {
        cin >> numbers[i];
    }

    int k = round(sqrt(n));
    int m = ceil((double)n / k);
    vector<long long> sum_blocks(m);

    for (int i = 0; i < n; i++)
    {
        int ind = i / k;
        sum_blocks[ind] += numbers[i];
    }

    int q;
    cin >> q;
    vector<long long> ans;
    for (int i = 0; i < q; i++)
    {
        string request;
        int x, y;
        cin >> request >> x >> y;
        if (request == "FindSum")
        {
            long long a = FindSum(x, y, k, numbers, sum_blocks);
            ans.emplace_back(a);
        }
        else {
            Modification(x, y, k, numbers, sum_blocks);
        }
    }

    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << endl;
    }

    return 0;
}


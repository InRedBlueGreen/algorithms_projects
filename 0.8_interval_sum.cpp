#include <iostream>
#include <vector>
#include <string>
#include <Math.h>

using namespace std;

void Modification()
{
}

int FindSum()
{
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

    vector<long long> block_sum;
    int k = sqrt(n);
    vector<long long> sum_blocks (k);
   
    

    int q;
    cin >> q;
    for (int i = 0; i < q; i++)
    {
        string request;
        int x, y;
        cin >> request >> x >> y;
        if (request == "FindSum")
        {

        }
        else {
            
        }
    }
    


    return 0;
}


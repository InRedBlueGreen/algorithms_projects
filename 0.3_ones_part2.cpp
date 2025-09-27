#include <iostream>
#include <vector>

using namespace std;

int p = 1000000007;

long long binaryPow(long long x, int n)
{
    if (n == 0)
        return 1;
    if (n == 1)
        return x;

    long long b = binaryPow(x, n / 2) % p;
    if (n % 2 == 1)
        return (b * b % p) * x % p;
    return (b * b)%p;
 

}

int main()
{
    ios::sync_with_stdio(false); cin.tie(0);

    int n, k;
    long long result;

    cin >> n >> k;

    vector <long long> fact(n + 1);
    fact[0] = 1;

    for (int i = 1; i < fact.size(); i++)
    {
        fact[i] = (fact[i - 1]  * i)%p;
    }

    result = (fact[n] * binaryPow(fact[k], p - 2) % p) * binaryPow(fact[n - k], p - 2)%p;

    cout << result;
    

    return 0;
}


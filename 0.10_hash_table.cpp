#include <vector>
#include <fstream>

using namespace std;

void h_function(long long x, int m, int c, vector<int>& h)
{
    int ind = 0;

    for (int i = 0; i < m; i++)
    {
        ind = ((x % m) + c * i) % m;
        if (h[ind] == x)
        {
            break;
        }
        if (h[ind] == -1)
        {
            h[ind] = x;
            break;
        }
    }
}

int main()
{
    ifstream read("input.txt");
    int m, c;
    long long n;
    read >> m >> c >> n;
    vector<int> hash_table(m, -1);
    vector<long long> val(n);
    for (int i = 0; i < n; i++)
    {
        read >> val[i];
    }
    read.close();

    for (int i = 0; i < n; i++)
    {
        h_function(val[i], m, c, hash_table);
    }

    ofstream write("output.txt");
    for (int i = 0; i < m; i++)
    {
        write << hash_table[i] << " ";
    }
    write.close();

    return 0;
}


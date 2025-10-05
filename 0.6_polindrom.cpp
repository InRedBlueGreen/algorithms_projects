#include <fstream>
#include <algorithm>
#include <string>
#include <vector>

using namespace std;

int main()
{
    ifstream read("input.txt");
    string str, pol;
    getline(read, str);
    read.close();
    int n = str.size();
    vector<vector<int>> f(n, vector<int>(n, 0));

    for (int i = 0; i < n; i++)
    {
        f[i][i] = 1;
    }

    for (int i = 0; i < n-1; i++)
    {
        if (str[i] == str[i + 1])
        {
            f[i][i + 1] = 2;
        }
        else {
            f[i][i + 1] = 1;
        }
    }

    for (int j = 2; j < n; j++)
    {
        for (int i = j-2; i >= 0; i--)
        {
            if (str[i] == str[j])
            {
                f[i][j] = f[i+1][j-1]+2;
            }
            else {
                f[i][j] = max(f[i + 1][j], f[i][j-1]);
            }
        }
    }

    for (int i = 0, j = n - 1; i<=j;)
    {
        if (str[i] == str[j])
        {
            pol += str[i];
            i++;
            j--;
        }
        else {
            if (f[i][j] == f[i][j-1])
            {
                j--;
            }
            else {
                i++;
            }
        }
    }

    string full_pol = pol;

    if (f[0][n-1] % 2 == 0)
    {
        for (int i = pol.length()-1; i >= 0; i--)
        {
            full_pol += pol[i];
        }
    }
    else {
        for (int i = pol.length()-2; i >= 0; i--)
        {
           full_pol+= pol[i];
        }
    }

    ofstream write("output.txt");
    write << f[0][n-1] << "\n" << full_pol;
    write.close();

    return 0;
}


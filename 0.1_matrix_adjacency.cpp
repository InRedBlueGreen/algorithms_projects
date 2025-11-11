#include <fstream>
#include <vector>

using namespace std;

int main()
{
    ifstream read("input.txt");
    int n, m;
    read >> n >> m;
    vector<vector<int>> matrix(n, vector<int>(n, 0));

    for (int k = 0; k < m; k++)
    {
        int i, j;
        read >> i >> j;
        i--;
        j--;
        matrix[i][j] = 1;
        matrix[j][i] = 1;
    }
    read.close();

    ofstream write("output.txt");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (j != n - 1)
            {
                write << matrix[i][j] << " ";
            }
            else {
                write << matrix[i][j];
            }
        }
        if (i != n - 1)
        {
            write << endl;
        }
    }

    return 0;
}


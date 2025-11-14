#include <fstream>
#include <vector>

using namespace std;

int main()
{
    ifstream read("input.txt");
    int n, m;
    read >> n >> m;
    vector<vector<int>> lists(n, vector<int>());

    for (int i = 0; i < m; i++)
    {
        int node1, node2;
        read >> node1 >> node2;
        int ind1, ind2;
        lists[node1 - 1].emplace_back(node2);
        lists[node2 - 1].emplace_back(node1);
    }
    read.close();

    ofstream write("output.txt");
    for (int i = 0; i < n; i++)
    {
        int k = lists[i].size();
        if (k)
        {
            write << k << " ";
            for (int j = 0; j < k; j++)
            {
                if (j != k - 1)
                {
                    write << lists[i][j] << " ";
                }
                else {
                    write << lists[i][j];
                }
            }
        }
        else {
            write << lists[i].size();
        }
        if (i != n - 1)
        {
            write << endl;
        }
    }

    write.close();
    return 0;
}

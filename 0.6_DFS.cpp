#include <fstream>
#include <vector>
#include <queue>

using namespace std;

void DFS(int& count, int n, int i, vector<bool>& is_visited, vector<int>& mark, vector<vector<int>>& matrix)
{
    if (!is_visited[i])
    {
        is_visited[i] = true;
        mark[i] = count;
        count++;
    }

    for (int j = 0; j < n; j++)
    {
        if (matrix[i][j])
        {
            if (!is_visited[j])
            {
                DFS(count, n, j, is_visited, mark, matrix);
            }
        }
    }
}

int main()
{
    int n;
    ifstream read("input.txt");
    read >> n;

    int count = 1;

    vector<bool> is_visited(n, false);
    vector<int> mark(n);
    vector<vector<int>> matrix(n, vector<int>(n));

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            read >> matrix[i][j];
        }
    }
    read.close();

    for (int i = 0; i < n; i++)
    {
        if (!is_visited[i])
        {
            DFS(count, n, i, is_visited, mark, matrix);
        }
    }


    ofstream write("output.txt");
    for (int i = 0; i < n; i++)
    {
        if (i != n - 1)
        {
            write << mark[i] << " ";
        }
        else {
            write << mark[i];
        }

    }
    write.close();

    return 0;
}


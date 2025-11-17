#include <fstream>
#include <vector>
#include <queue>

using namespace std;

void BFS(int& count, int n, queue<int>& peaks, vector<bool>& is_visited, vector<int>& mark, vector<vector<int>>& matrix)
{
    while (peaks.size() > 0)
    {
        int p = peaks.front();
        peaks.pop();

        if (!is_visited[p])
        {
            is_visited[p] = true;
            mark[p] = count;
            count++;
        }

        for (int j = 0; j < n; j++)
        {
            if (matrix[p][j])
            {
                if (!is_visited[j])
                {
                    peaks.push(j);
                }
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
    queue<int> peaks;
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
            peaks.push(i);
            BFS(count, n, peaks, is_visited, mark, matrix);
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


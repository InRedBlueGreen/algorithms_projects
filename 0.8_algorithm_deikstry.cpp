#include <fstream>
#include <vector>
#include <queue>
#include <utility>
#include <algorithm>

using namespace std;

int main()
{
	ifstream read("input.txt");
	int n, m;
	read >> n >> m;
	vector<vector<pair<int, int>>> list(n, vector<pair<int, int>>());

	for (int i = 0; i < m; i++)
	{
		int r, c, v;
		read >> r >> c >> v;
		r--;
		c--;
		list[r].push_back({ c, v });
		list[c].push_back({ r, v });
	}
	read.close();

	priority_queue<pair <long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> edges;
	vector<bool> is_visited(n, false);
	vector<long long> mark(n, LONG_MAX);
	mark[0] = 0;

	edges.push({ mark[0], 0 });

	while (!edges.empty())
	{
		pair<long long, int> e = edges.top();
		edges.pop();
		int p = e.second;
		if (!is_visited[p])
		{
			is_visited[p] = true;
			for (int i = 0; i < list[p].size(); i++)
			{
				int p2 = list[p][i].first;
				if (!is_visited[p2])
				{
					long long weight = min((e.first + (long long)list[p][i].second), mark[p2]);
					mark[p2] = weight;
					edges.push({ mark[p2], p2 });
				}
			}
		}
	}

	ofstream write("output.txt");
	write << mark[n - 1];
	write.close();

	return 0;
}
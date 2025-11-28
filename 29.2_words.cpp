#include <vector>
#include <fstream>
#include <queue>
#include <utility>

using namespace std;

void DFS(vector<vector<pair<int, string>>>& list, int& count, vector<bool>& is_visited, int i)
{
	if (!is_visited[i])
	{
		is_visited[i] = true;
	}

	for (int j = 0; j < list[i].size(); j++)
	{
		count++;
		if (!is_visited[list[i][j].first])
		{
			DFS(list, count, is_visited, list[i][j].first);
		}
	}
}

void RestoreChain(vector<vector<pair<int, string>>>& list, int i)
{
}

int main()
{
	int const alphabet = 26;

	ifstream read("input.txt");
	int n;
	read >> n;

	vector<vector<pair<int, string>>> list(alphabet, vector<pair<int, string>>());
	vector <string> words(n);
	for (int i = 0; i < n; i++)
	{
		string w;
		read >> w;
		words[i] = w;
		int ind1 = w[0] - 'a';
		int ind2 = w[w.length() - 1] - 'a';
		list[ind1].push_back({ ind2, w });
	}

	vector<pair<int, int>> out_in(alphabet, { 0, 0 });

	for (int i = 0; i < alphabet; i++)
	{
		if (!list[i].empty())
		{
			for (int j = 0; j < list[i].size(); j++)
			{
				out_in[i].first++;
				out_in[list[i][j].first].second++;
			}
		}
	}

	int ind = words[0][0] - 'a';
	vector<bool> is_visited(alphabet, false);
	int count = 0;
	vector<string> chain;
	DFS(list, count, is_visited, ind);

	ofstream write("output.txt");

	if (count!=n)
	{
		write << "No";
	}
	else {
		for (int i = 0; i < n; i++)
		{
			if (out_in[i].first != out_in[i].second)
			{
				write << "No";
				return 0;
			}
		}

		write << "Yes" << endl;
		
	}


	return 0;
}

#include <vector>
#include <fstream>
#include <limits>


using namespace std;

int main()
{
	ifstream read;
	read.open("input.txt");

	int s;
	read >> s;

	vector<pair<int, int>> matrixs(s);

	for (int i = 0; i < s; i++)
	{
		int n, m;
		read >> n >> m;
		matrixs[i] = make_pair(n, m);
	}
	read.close();

	vector<vector<int>> f(s, vector<int>(s, 0));
	
	for (int x = 2; x <= s; x++)
	{
		for (int i = 0; i <= s - x; i++)
		{
			int j = x + i - 1;
			f[i][j] = numeric_limits<int>::max();
			for (int k = i; k < j; k++)
			{
				int min = f[i][k] + f[k + 1][j] + matrixs[i].first * matrixs[k].second * matrixs[j].second;
				if (min < f[i][j])
					f[i][j] = min;
			}
		}
	}
	
	ofstream write("output.txt");
	write << f[0][s-1];
	write.close();

	return 0;
}


#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main()
{
	ios::sync_with_stdio(false); cin.tie(0);

	int n, m;
	cin >> n >> m;

	vector <int> sub(n);
	for (int i = 0; i < n; i++)
	{
		cin >> sub[i];
	}

	vector<vector<int>> f(m, (vector<int>(m, 0)));

	f[0][1] = 1;

	vector <int> ind_val;

	for (int k = 0; k < n; k++)
	{
		ind_val.clear();
		int f_k = sub[k];
		for (int i = 0; i < m; i++)
		{
			for (int j = 0; j < m; j++)
			{
				if (f[i][j] > 0)
				{
					int s = (i + f_k) % m;
					int p = (j * f_k) % m;
					ind_val.push_back(s);
					ind_val.push_back(p);
					ind_val.push_back(f[i][j]);

				}
			}
		}

		for (int i = 0; i < ind_val.size(); i+=3)
		{
			int s = ind_val[i];
			int p = ind_val[i+1];
			int v = ind_val[i+2];
			f[s][p] = (f[s][p]+ v) % m;
		}
	}

	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < m; j++)
		{
			cout <<  f[i][j] << " ";
		}
		cout << "\n";
	}

	return 0;
}


#include <vector>
#include <fstream>
#include <limits>
#include <iostream>

using namespace std;

int main()
{
	ifstream read;
	read.open("input.txt");

	int s;
	read >> s;

	vector<pair<int, int>> matrixs(s);

	for(int i=0; i <s; i++)
	{
		int n, m;
		read >> n >> m;
		matrixs[i] = make_pair(n, m);
	}
	read.close();

	vector<vector<int>> f(s, vector<int>(s, 0));

	for (int i=0; i< s-1; i++)
	{

		f[i][i+1] = matrixs[i].first * matrixs[i].second * matrixs[i+1].second;

	}

	//for (auto i : f)
	//{
	//	for (auto j : i)
	//	{
	//		cout << j << " ";
	//	}
	//	cout << "\n";
	//}

	return 0;
}


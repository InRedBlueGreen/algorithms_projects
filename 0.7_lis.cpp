#include <fstream>
#include <vector>
#include <iostream>

using namespace std;

int BinSearch(int x, vector <int>& f) {
	int l = 0;
	int r = f.size()-1;
	int i = -1;
	while (r >= l)
	{
		int m = (l + r) / 2;
		if (x < f[m])
		{
			i = m;
			r = m - 1;
		}
		else {
			l = m + 1;
		}
	}

	return i;
}

int main()
{
	ifstream read("input.txt");
	int n;
	read >> n;
	vector <int> sub(n);
	for (int i = 0; i < n; i++)
	{
		read >> sub[i];
	}
	read.close();

	vector <int> f;
	f.emplace_back(sub[0]);

	for (int i = 1; i < n; i++)
	{
		int ind = BinSearch(sub[i], f);
		if (ind == -1 && f[f.size()-1] != sub[i])
		{
			f.emplace_back(sub[i]);
		}
		if (ind < f.size() && f[ind - 1] != sub[i])
		{
			f[ind] = sub[i];
		}

	}

	ofstream write("output.txt");
	write << f.size();
	write.close();
	
	return 0;
}


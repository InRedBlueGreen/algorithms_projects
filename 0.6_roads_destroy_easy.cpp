#include <fstream>
#include <vector>
#include <utility>
using namespace std;

int UnionSet(vector<int>& f, int x, int y, int& c)
{
	x--;
	y--;

	while (!(f[x] < 0))
	{
		x = f[x];
	}
	while (!(f[y] < 0))
	{
		y = f[y];
	}

	if (x != y)
	{
		if (f[x] <= f[y])
		{
			f[x] += f[y];
			f[y] = x;
		}
		else {
			f[y] += f[x];
			f[x] = y;
		}
		c--;
	}

	return c;
}

int main()
{
    ifstream read("input.txt");
    int n, m, q;
    read >> n >> m >> q;
    vector<pair<int, int>> roads(m);
    vector<int> number_road_destroy(q);
    for (int i = 0; i < m; i++) {
        read >> roads[i].first >> roads[i].second;
    }

	vector<bool> to_restore(m, true);
    for (int i = 0; i < q; i++)
    {
		int road;
		read >> road;
		number_road_destroy[i] = road;
		to_restore[road - 1] = false;
    }

    read.close();
	

    vector<int> city(n, -1);
    int& count = n;
	vector<int> for_file(q);

	for (int i = 0; i < m; i++)
	{
		if (to_restore[i])
		{
			UnionSet(city, roads[i].first, roads[i].second, count);
		}
	}

    for (int i = q-1; i >=0; i--)
    {
		if (count != 1)
		{
			for_file[i] = 0;
		}
		else {
			for_file[i] = 1;
		}
        int u, v;
        int ind = number_road_destroy[i] - 1;
        u = roads[ind].first;
        v = roads[ind].second;
		UnionSet(city, u, v, count);	
    }

	ofstream write("output.txt");

	for (int i = 0; i <q; i++)
	{
		write << for_file[i];
	}

	write.close();


    return 0;
}


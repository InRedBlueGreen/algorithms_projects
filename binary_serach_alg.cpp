#include <vector>
#include <iostream>

using namespace std;

int IndOfBiggerOrEqvNum(vector <int> &v1, int x)
{
	int high = v1.size()-1;
	int low = 0;
	int mid, ind = v1.size();

	while (high >= low)
	{
		mid = (high + low) / 2;
		if (x <= v1[mid])
		{
			ind = mid;
			high = mid - 1;
		}
		else
		{
			low = mid + 1;
		}
		
	}
	return ind;
}

int IndOfBiggerNum(vector <int>& v1, int x)
{
	int high = v1.size() - 1;
	int low = 0;
	int mid;
	int ind = v1.size();

	while (high >= low)
	{
		mid = (high + low) / 2;
		if (x < v1[mid])
		{
			ind = mid;
			high = mid - 1;
		}
		else
		{
			low = mid + 1;
		}
	}
	return ind;
}

int main()
{
	ios::sync_with_stdio(false); cin.tie(0);
	int n, k;
	cin >> n;
	vector <int> ord_mass(n);

	for (int i = 0; i < n; i++)
	{
		cin >> ord_mass[i];
	}

	cin >> k;

	vector <int> request(k);

	for (int i = 0; i < k; i++)
	{
		cin >> request[i];
	}

	for (int j = 0; j < k; j++)
	{
		int l =IndOfBiggerOrEqvNum(ord_mass, request[j]);
		int r =IndOfBiggerNum(ord_mass, request[j]);
		int b = 0;
		if (l < n && ord_mass[l]==request[j])
		{
			b = 1;
		}

		cout << b << " " << l << " " << r << endl;
	}

	return 0;
}


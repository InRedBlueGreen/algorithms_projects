#include <fstream>
#include <set>

using namespace std;

int main()
{
	ifstream read;
	read.open("input.txt");
	int x;
	long long summ = 0;
	set <int> peaks;

	while (read >> x)
	{
		peaks.insert(x);
	}
	read.close();

	for (int i : peaks)
	{
		summ += i;
	}

	ofstream write ("output.txt");
	write << summ;
	write.close();

	return 0;
}
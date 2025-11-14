#include <fstream>
#include <vector>

using namespace std;

int main()
{
    ifstream read("input.txt");
    int n;
    read >> n;
    vector<int> canon(n, 0);

    int num;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            read >> num;
            if (num)
            {
                canon[j] = i + 1;
            }
        }
    }
    read.close();

    ofstream write("output.txt");
    for (int i = 0; i < n; i++)
    {
        if (i != n - 1)
        {
            write << canon[i] << " ";
        }
        else {
            write << canon[i];
        }
    }

    write.close();
    return 0;
}

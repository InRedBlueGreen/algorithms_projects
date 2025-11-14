#include <vector>
#include <fstream>

using namespace std;

int main()
{
    ifstream read("input.txt");
    int n;
    read >> n;
    vector<int> canon(n);

    for (int i = 0; i < n - 1; i++)
    {
        int parent, son;
        read >> parent >> son;
        son--;
        canon[son] = parent;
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


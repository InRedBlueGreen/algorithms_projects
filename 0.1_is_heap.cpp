#include <fstream>
#include <vector>

using namespace std;

int main()
{
    int n;
    ifstream read("input.txt");
    read >> n;
    vector <long long> heap (n);
    for (int i= 0; i <n; i++)
    {
        read >> heap[i];
    }
    read.close();

    ofstream write("output.txt");

    for (int i = 0; i < n; i++)
    {
        int son1 = 2 * i + 1;
        if (son1 < n)
        {
            if (heap[i] > heap[son1])
            {
                write << "No";
                write.close();
                return 0;
            }
        }

        int son2 = 2 * i + 2;
        if (son2 < n)
        {
            if (heap[i] > heap[son2])
            {
                write << "No";
                write.close();
                return 0;
            }
        }
    }

    write << "Yes";
    write.close();
    return 0;
}


#include <fstream>
#include <vector>

using namespace std;

int main()
{
    ifstream read("input.txt");
    long long n;
    read >> n;
    
    int count = 0;

    ofstream write("output.txt");

    while (n)
    {
        if (n % 2 == 1)
        {
            write << count << endl;
        }
        n /= 2;

        count++;
    }

    return 0;
}


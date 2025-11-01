#include <fstream>
#include <vector>
#include <utility>
#include <limits>

using namespace std;

int main()
{

    ifstream read("bst.in");
    long long n, root;
    read >> n;
    read >> root;
    vector<long long> peaks(n);
    peaks[0] = root;
    vector<long long> low_inter(n);
    vector<long long> up_inter(n);
    low_inter[0] = numeric_limits<long long>::min();
    up_inter[0] = numeric_limits<long long>::max();

    ofstream write("bst.out");

    for (long long i = 1; i < n; i++)
    {
        long long val, per;
        char side;
        read >> val >> per;
        read >> side;
        long long ind = per - 1;
        peaks[i] = val;
        long long curr_v = peaks[ind];
        if (side == 'L')
        {
            low_inter[i] = low_inter[ind];
            up_inter[i] = curr_v;

            if (!(val > low_inter[i] && val < up_inter[i]))
            {
                write << "NO";
                return 0;
            }

        }
        else {
            low_inter[i] = curr_v;
            up_inter[i] = up_inter[ind];

            if (!(val >= low_inter[i] && val < up_inter[i]))
            {
                write << "NO";
                return 0;
            }
        }


    }
    read.close();

    write << "YES";
    write.close();
    return 0;
}
#include <fstream>
#include <queue>
#include <vector>

using namespace std;

int main()
{
    
    ifstream read("huffman.in");
    int n;
    read >> n;
    vector<long long> heap(n);
    vector<long long> temp;
    for (int i = 0; i < n; i++)
    {
        read >> heap[i];
        
    }
    read.close();

    long long count = 0;
    int j = 0;
    int i = 0;

    for(int f=0; f<n-1; f++)
    {
        long long v1, v2;

        if (i < n)
        {
            if (j >= temp.size())
            {
                v1 = heap[i];
                i++;
            }
            else if (heap[i] <= temp[j])
            {
                v1 = heap[i];
                i++;
            }
            else {
                v1 = temp[j];
                j++;
            }
        }
        else {
            v1 = temp[j];
            j++;
        }

        if (i < n)
        {
            if (j >= temp.size())
            {
                v2 = heap[i];
                i++;
            }
            else if (heap[i] <= temp[j])
            {
                v2 = heap[i];
                i++;
            }
            else {
                v2 = temp[j];
                j++;
            }
        }
        else {
            v2 = temp[j];
            j++;
        }

        long long sum = v1 + v2;
        count += sum;
        temp.emplace_back(sum);
        
    }

    ofstream write("huffman.out");
    write << count;
    write.close();

    return 0;
}


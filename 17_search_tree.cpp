#include <fstream>
#include <vector>
#include <algorithm>
#include <utility>

using namespace std;

class Tree {
private:
    struct Node {
        int value;
        int height = 0;
        Node* left = nullptr;
        Node* right = nullptr;

        Node(int v) : value(v) {}
    };

    Node* Root;

    static void deleteNodes(Node* n)
    {
        if (n)
        {
            deleteNodes(n->left);
            deleteNodes(n->right);
            delete n;
        }
    }


public:

    Tree() : Root(nullptr) {}

    ~Tree() {
        deleteNodes(Root);
    }

    void Insert(int x)
    {
        Node** p = &Root;
        while (*p)
        {
            Node& n = **p;
            if (x < n.value)
            {
                p = &n.left;
            }
            else if (x > n.value)
            {
                p = &n.right;
            }
            else {
                return;
            }
        }
        *p = new Node(x);
    }

    void LRC_heights(Node* n)
    {
        if (!n)
        {
            return;
        }
        LRC_heights(n->left);
        LRC_heights(n->right);
        int l, r;
        if (n->left == nullptr)
        {
            l = -1;
        }
        else {
            l = n->left->height;
        }

        if (n->right == nullptr)
        {
            r = -1;
        }
        else {
            
            r = n->right->height;
        }
        
        n->height = max(l, r) + 1;
    }

    void LRC_sub_heights(Node* n, vector<pair<int,int>>& v)
    {
        if (!n)
        {
            return;
        }
        LRC_sub_heights(n->left, v);
        LRC_sub_heights(n->right, v);
        int l, r;
        if (n->left == nullptr)
        {
            l = -1;
        }
        else {
            l = n->left->height;
        }

        if (n->right == nullptr)
        {
            r = -1;
        }
        else {

            r = n->right->height;
        }

        int dif = abs(l - r);
        v.emplace_back(n->value, dif);

    }

    int max_sub_element(vector<pair<int, int>>& v)
    {
        int max = -1;
        for (auto i : v)
        {
            if (i.second > max)
            {
                max = i.second;
            }
        }

        vector<int> needed_peaks;

        for (int i = 0; i < v.size(); i++)
        {
            if (v[i].second == max)
            {
                needed_peaks.push_back(v[i].first);
            }
        }
        
        if (needed_peaks.size() % 2 == 0)
        {
            return -2;
        }

        sort(needed_peaks.begin(), needed_peaks.end());
        return needed_peaks[(needed_peaks.size() / 2)];
        
    }

    void CLR(Node* n, ofstream& w)
    {
        if (!n)
        {
            return;
        }
        w << n->value << "\n";
        CLR(n->left, w);
        CLR(n->right, w);

    }


    Node** findKey(int d)
    {

        Node** p = &Root;
        while (*p)
        {
            Node& n = **p;
            if (d == n.value)
            {
                return p;
            }
            if (d > n.value)
            {
                p = &n.right;

            }
            else
            {
                p = &n.left;
            }
        }
        return nullptr;
    }

    Node* getRoot() const
    {
        return Root;
    }

    Node** FindMin(Node** p)
    {
        if (p == nullptr || *p == nullptr)
            return p;
        Node** m = p;
        Node* n = *m;
        while (n->left)
        {
            m = &n->left;
            n = n->left;
        }
        return m;
    }

    void DeletePeak(int d)
    {
        Node** p = findKey(d);
        if (p == nullptr || *p == nullptr)
            return;
        Node* n = *p;
        if (!*p)
        {
            return;
        }
        if (n->left == nullptr)
        {
            *p = n->right;
            delete n;
        }
        else if (n->right == nullptr)
        {
            *p = n->left;
            delete n;
        }
        else {
            Node** min = FindMin(&n->right);
            Node* m = *min;
            n->value = m->value;
            *min = m->right;
            delete m;
        }
    }
};

int main()
{
    Tree tree;
    ifstream read("in.txt");
    vector<pair<int, int>> m;
    int i;
    while (read >> i)
    {
        tree.Insert(i);
    }
    read.close();

    tree.LRC_heights(tree.getRoot());
    tree.LRC_sub_heights(tree.getRoot(), m);
    int d = tree.max_sub_element(m);

    ofstream write("out.txt");

    if (d != -2)
    {
        tree.DeletePeak(d);
    }
    
    tree.CLR(tree.getRoot(), write);
    
    write.close();
    return 0;
}



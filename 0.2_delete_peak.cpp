#include <fstream>
#include <iostream>

using namespace std;

class Tree {
private:
    struct Node {
        int value;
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
    ifstream read("input.txt");
    int d;
    read >> d;
    int i;
    while (read >> i)
    {
        tree.Insert(i);
    }
    read.close();



    ofstream write("output.txt");
    
    tree.DeletePeak(d);
    tree.CLR(tree.getRoot(), write);
    write.close();
    return 0;
}


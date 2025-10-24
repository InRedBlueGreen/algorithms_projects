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

    void CLR(Node *n, ofstream& w)
    {
        if (!n)
        {
            return;
        }
        w << n->value << "\n";
        CLR(n->left, w);
        CLR(n->right, w);
    }

    Node* getRoot() const
    {
        return Root;
    }
};

int main()
{
    Tree tree;
    ifstream read("input.txt");
    int i;
    while (read >> i)
    {
        tree.Insert(i);
    }
    read.close();

    ofstream write("output.txt");
    tree.CLR(tree.getRoot(), write);
    write.close();
    return 0;
}


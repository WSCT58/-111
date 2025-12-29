#include <iostream>
#include <string>
using namespace std;
struct Node
{
    char data;
    Node *left, *right;
    Node(char ch = '*') : data(ch)
    {
        left = nullptr;
        right = nullptr;
    }
};
struct Tree
{
    Node *root;
    void create(Node *&A)
    {
        char ch;
        cin >> ch;
        A = new Node;
        if (ch == '#')
        {
            A = nullptr;
            return;
        }
        A->data = ch;
        create(A->left);
        create(A->right);
    }
    Tree()
    {
        create(root);
    }
    void pre(Node *A)
    {
        if (A == nullptr)
        {
            return;
        }
        cout << A->data;
        pre(A->left);
        pre(A->right);
    }
    void mid(Node *A)
    {
        if (A == nullptr)
        {
            return;
        }

        mid(A->left);
        cout << A->data;
        mid(A->right);
    }
    void pos(Node *A)
    {
        if (A == nullptr)
        {
            return;
        }
        pos(A->left);
        pos(A->right);
        cout << A->data;
    }
    void display()
    {
        pre(root);
        cout << endl;
        mid(root);
        cout << endl;
        pos(root);
        cout << endl;
    }
};
int main()
{
    int T;
    cin >> T;
    while (T--)
    {
        Tree *A = new Tree;
        A->display();
    }
    return 0;
}
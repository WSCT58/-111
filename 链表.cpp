#include <iostream>
using namespace std;
struct Node
{
    int data;
    Node *next;
    Node(int a = 0) : data(a)
    {
        next = nullptr;
    }
};
struct List
{
    Node *root;
    int n;
    void display()
    {
        Node *p = root;
        while (p->next != nullptr)
        {
            p = p->next;
            cout << p->data << " ";
        }
        cout << endl;
    }
    List()
    {
        cin >> n;
        int N = n;
        root = new Node;
        Node *p = root;
        while (N--)
        {
            int x;
            cin >> x;
            Node *q = new Node(x);
            p->next = q;
            p = q;
        }
        display();
    }
    void insert()
    {
        int x, y;
        cin >> x >> y;
        if (x < 1 || x > n + 1)
        {
            cout << "error" << endl;
            return;
        }
        Node *p = root;
        while (--x)
        {
            p = p->next;
        }
        Node *q = new Node(y);
        q->next = p->next;
        p->next = q;
        n++;
        display();
    }
    void remove()
    {
        int x;
        cin >> x;
        if (x < 1 || x > n)
        {
            cout << "error" << endl;
            return;
        }
        Node *p = root;
        while (--x)
        {
            p = p->next;
        }
        p->next = p->next->next;
        n--;
        display();
    }
    void find()
    {
        int x;
        cin >> x;
        if (x < 1 || x > n)
        {
            cout << "error" << endl;
            return;
        }
        Node *p = root;
        while (--x)
        {
            p = p->next;
        }
        cout << p->next->data << endl;
    }
};
int main()
{
    List *A = new List;
    A->insert();
    A->insert();
    A->remove();
    A->remove();
    A->find();
    A->find();
    return 0;
}
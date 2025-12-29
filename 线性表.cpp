#include <iostream>
using namespace std;
struct Node
{
    int *a;
    int n;
    int maxlen;
    void display()
    {
        cout << n;
        for (int i = 1; i <= n; i++)
        {
            cout << " ";
            cout << a[i];
        }
        cout << endl;
    }
    Node()
    {
        maxlen = 1000;
        cin >> n;
        a = new int[maxlen + 1];
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        display();
        insert();
        insert();
        remove();
        remove();
        find();
        find();
    }
    void insert()
    {
        int x, y;
        cin >> x >> y;
        if (x > n + 1 || x < 1)
        {
            cout << "error" << endl;
            return;
        }
        for (int i = n; i >= x; i--)
        {
            a[i + 1] = a[i];
        }
        n++;
        a[x] = y;
        display();
    }
    void find()
    {
        int x;
        cin >> x;
        if (x <= 0 || x > n)
        {
            cout << "error" << endl;
            return;
        }
        cout << a[x] << endl;
    }
    void remove()
    {
        int x;
        cin >> x;
        if (x <= 0 || x > n)
        {
            cout << "error" << endl;
            return;
        }
        for (int i = x + 1; i <= n; i++)
        {
            a[i - 1] = a[i];
        }
        n--;
        display();
    }
};
int main()
{
    Node *A = new Node;
    return 0;
}
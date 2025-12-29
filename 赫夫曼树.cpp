#include <iostream>
using namespace std;
struct Node
{
    int weight;
    int pa, l, r;
    Node()
    {
        weight = 0;
        pa = 0;
        l = 0;
        r = 0;
    }
};
struct HT
{
    int num, nodes;
    Node *T;
    char **s;
    void select(int p, int &x, int &y)
    {
        int a = 0x3f3f3f3f, b = 0x3f3f3f3f;
        x = 0;
        y = 0;
        for (int i = 1; i <= p; i++)
        {
            if (T[i].pa == 0 && T[i].weight < a)
            {
                b = a;
                y = x;
                a = T[i].weight;
                x = i;
            }
            else if (T[i].pa == 0 && T[i].weight < b)
            {
                y = i;
                b = T[i].weight;
            }
        }
    }
    void Create(int n, int a[])
    {
        num = n;
        nodes = 2 * n - 1;
        T = new Node[2 * n];
        s = new char *[n + 1];
        for (int i = 1; i <= n; i++)
        {
            T[i].weight = a[i - 1];
        }
        for (int i = 1; i <= nodes; i++)
        {
            if (i > num)
                T[i].weight = 0;
            T[i].l = T[i].r = T[i].pa = 0;
        }
        int x, y;
        for (int i = num + 1; i <= nodes; i++)
        {
            select(i - 1, x, y);
            T[x].pa = T[y].pa = i;
            T[i].weight = T[x].weight + T[y].weight;
            T[i].l = x;
            T[i].r = y;
        }
    }
    void CreateC()
    {
        char *ch;
        int start;
        ch = new char[num];
        ch[num - 1] = '\0';
        int x, y;
        for (int i = 1; i <= num; i++)
        {
            start = num - 1;
            x = i;
            for (y = T[i].pa; y != 0; x = y, y = T[y].pa)
            {
                if (T[y].l == x)
                    ch[--start] = '0';
                else
                    ch[--start] = '1';
            }
            s[i] = new char[num - start];
            for (int j = start; j <= num - 1; j++)
            {
                s[i][j - start] = ch[j];
            }
        }
        delete[] ch;
    }
    void display()
    {
        for (int i = 1; i <= num; i++)
        {
            cout << T[i].weight << "-" << s[i] << endl;
        }
    }
};
int main()
{
    int n;
    cin >> n;
    int *a = new int[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    HT *A = new HT;
    A->Create(n, a);
    A->CreateC();
    A->display();
    return 0;
}

#include <iostream>
#include <string>
using namespace std;
#define ok 1
#define error -1
struct Node
{
    int weight;
    int pa, l, r;
    char ch;
    Node()
    {
        weight = 0;
        pa = 0;
        l = 0;
        r = 0;
    }
};
struct HT
{
    int num, nodes;
    Node *T;
    string *s;
    void select(int p, int &x, int &y)
    {
        int a = 0x3f3f3f3f, b = 0x3f3f3f3f;
        x = 0;
        y = 0;
        for (int i = 1; i <= p; i++)
        {
            if (T[i].pa == 0 && T[i].weight < a)
            {
                b = a;
                y = x;
                a = T[i].weight;
                x = i;
            }
            else if (T[i].pa == 0 && T[i].weight < b)
            {
                y = i;
                b = T[i].weight;
            }
        }
    }
    void Create(int n, int a[], char b[])
    {
        num = n;
        nodes = 2 * n - 1;
        T = new Node[2 * n];
        s = new string[n + 1];
        for (int i = 1; i <= n; i++)
        {
            T[i].weight = a[i - 1];
            T[i].ch = b[i - 1];
        }
        for (int i = 1; i <= nodes; i++)
        {
            if (i > num)
                T[i].weight = 0;
            T[i].l = T[i].r = T[i].pa = 0;
        }
        int x, y;
        for (int i = num + 1; i <= nodes; i++)
        {
            select(i - 1, x, y);
            T[x].pa = T[y].pa = i;
            T[i].weight = T[x].weight + T[y].weight;
            T[i].l = x;
            T[i].r = y;
        }
    }
    void CreateC()
    {
        char *ch;
        int start;
        ch = new char[num];
        ch[num - 1] = '\0';
        int x, y;
        for (int i = 1; i <= num; i++)
        {
            start = num - 1;
            x = i;
            for (y = T[i].pa; y != 0; x = y, y = T[y].pa)
            {
                if (T[y].l == x)
                    ch[--start] = '0';
                else
                    ch[--start] = '1';
            }
            s[i].assign(&ch[start]);
        }
        delete[] ch;
    }
    void display()
    {
        for (int i = 1; i <= num; i++)
        {
            cout << T[i].weight << "-" << s[i] << endl;
        }
    }
    int Decode(const string codestr, char txtstr[])
    {
        char ch;
        int c = nodes;
        int k = 0;
        for (int i = 0; i < codestr.size(); i++)
        {
            ch = codestr[i];
            if (ch == '0')
            {
                c = T[c].l;
            }
            else if (ch == '1')
            {
                c = T[c].r;
            }
            else
            {
                return error;
            }
            if (T[c].l == 0 && T[c].r == 0)
            {
                txtstr[k++] = T[c].ch;
                c = nodes;
            }
            else
            {
                ch = '\0';
            }
        }
        if (ch == '\0')
            return error;
        else
        {
            txtstr[k] = '\0';
            return ok;
        }
    }
};
int main()
{
    int n;
    cin >> n;
    int *a = new int[n];
    char *b = new char[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++)
    {
        cin >> b[i];
    }
    HT *A = new HT;
    A->Create(n, a, b);
    A->CreateC();
    int k;
    cin >> k;
    while (k--)
    {
        string s;
        cin >> s;
        char *ans = new char[1000];
        int t = A->Decode(s, ans);
        if (t == -1)
            cout << "error" << endl;
        else
        {
            cout << ans << endl;
        }
        delete[] ans;
    }
    return 0;
}

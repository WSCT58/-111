#include <iostream>
using namespace std;
struct Graph
{
    int a[1000][1000];
    int n, m;
    bool *vis;
    Graph()
    {
        cin >> n;
        vis = new bool[1000];
        for (int i = 0; i < n; i++)
        {
            vis[i] = false;
            for (int j = 0; j < n; j++)
            {
                cin >> a[i][j];
            }
        }
    }
    void display()
    {
        queue<int> q;
        q.push(0);
        while (!q.empty())
        {
            int y = q.front();
            q.pop();
            if (vis[y])
                continue;
            vis[y] = true;
            cout << y << " ";
            for (int i = 0; i < n; i++)
            {
                if (a[y][i])
                {
                    q.push(i);
                }
            }
        }
        cout << endl;
    }
};
int main()
{
    int T;
    cin >> T;
    while (T--)
    {
        Graph *A = new Graph;
        A->display();
    }
    return 0;
}
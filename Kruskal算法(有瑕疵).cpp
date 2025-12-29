#include <iostream>
#include <queue>
#include <vector>
#include <string>
using namespace std;
const int maxs = 1e3 + 10;
const int inf = 0x3f3f3f3f;
struct Pair
{
    int x, y, w;
    bool operator<(const Pair A) const
    {
        return w > A.w;
    }
};
struct Graph
{
    int a[maxs][maxs];
    int n, m;
    bool vis[maxs];
    int d[maxs];
    string name[maxs];
    priority_queue<Pair> q;
    int fa[maxs];
    int f(string x)
    {
        for (int i = 0; i < n; i++)
        {
            if (x == name[i])
                return i;
        }
        return 0;
    }
    int find(int x){
        return x==fa[x]?x:fa[x]=find(fa[x]);
    }
    Graph()
    {
        cin >> n;
        for (int i = 0; i < n; i++)
        {
            vis[i] = false;
            d[i] = inf;
            cin >> name[i];
            fa[i]=i;
        }
        cin >> m;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                a[i][j] = inf;
            }
        }
        for (int i = 0; i < m; i++)
        {
            string x, y;
            cin >> x >> y;
            int b = f(x), c = f(y);
            cin >> a[b][c];
            a[c][b] = a[b][c];
            q.push({b,c,a[b][c]});
        }
    }
    void display()
    {
        int ans=0;
        vector<Pair> an;
        while(!q.empty()){
            auto[px,py,pw]=q.top();
            q.pop();
            if(find(px)==find(py)) continue;
            fa[find(px)]=find(py);
            ans+=pw;
            an.push_back({px,py,pw});
        }
        cout<<ans<<endl;
        for(auto[px,py,pw]:an){
            cout<<name[px]<<" "<<name[py]<<" "<<pw<<endl;
        }
    }
};
int main()
{

    Graph *A = new Graph;
    A->display();

    return 0;
}
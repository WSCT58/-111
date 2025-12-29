#include <iostream>
#include <queue>
using namespace std;
const int maxs=1e3+10;
const int inf=0x3f3f3f3f;
struct Pair{
    int px,py,pw;
    bool operator<(const Pair&A)const{
        return pw>A.pw;
    }
};
struct Graph{
    int n;
    int a[maxs][maxs];
    bool vis[maxs];
    int d[maxs];
    string name[maxs];
    int f(string s){
        for(int i=0;i<n;i++){
            if(s==name[i]) return i;
        }
        return 0;
    }
    Graph(){
        cin>>n;
        for(int i=0;i<n;i++){
            cin>>name[i];
            vis[i]=false;
            d[i]=inf;
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                cin>>a[i][j];
                if(!a[i][j]) a[i][j]=inf;
            }
        }
    }
    void display(){
        vector<Pair> ans;
        string s;
        cin>>s;
        int ss=f(s);
        //d[ss]=0;
        priority_queue<Pair> q;
        q.push({ss,ss,0});
        while(!q.empty()){
            auto[px,py,pw]=q.top();
            q.pop();
            if(vis[py]) continue;
            vis[py]=true;
            ans.push_back({px,py,pw});
            for(int i=0;i<n;i++){
                if(a[py][i]!=inf){
                    if(a[py][i]+pw<d[i]){
                        d[i] = a[py][i] + pw;
                        q.push({py,i,d[i]});
                    }
                }
            }
        }
        for(int i=0;i<n;i++){
            cout<<d[i]<<" ";
        }
        cout<<endl;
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
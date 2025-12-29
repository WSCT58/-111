#include <iostream>
using namespace std;
struct Graph{
    int a[1000][1000];
    int n,m;
    bool *vis;
    Graph(){
        cin>>n;
        vis=new bool[1000];
        for(int i=0;i<n;i++){
            vis[i]=false;
            for(int j=0;j<n;j++){
                cin>>a[i][j];
            }
        }
    }
    void dfs(int p){
        if(vis[p]) return ;
        vis[p]=true;
        cout<<p<<" ";
        for(int i=0;i<n;i++){
            if(a[p][i]) dfs(i);
        }
    }
    void display(){
        for(int i=0;i<n;i++){
            dfs(i);
        }
        cout<<endl;
    }
};
int main()
{
    int T;
    cin>>T;
    while(T--){
        Graph *A=new Graph;
        A->display();
    }
    return 0;
}
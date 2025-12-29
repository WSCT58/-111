#include <iostream>
#include <queue>
using namespace std;
const int maxs = 1e3 + 10;
struct Sort
{
    int n;
    int a[maxs];
    void swap(int &x,int &y){
        int t=x;
        x=y;
        y=t;
    }
    void display()
    {
        cout<<n;
        for (int i = 1; i <= n; i++)
        {
            cout <<" "<< a[i];
        }
        cout << endl;
    }
    void change(int p,int m){
        int x=p*2,y=p*2+1;
        if(x>m) return ;
        else if(x==m){
            if(a[p]>a[x]){
                swap(a[p],a[x]);
            }
            return ;
        }
        if(a[x]>a[y]){
            if(a[p]>a[y]){
                swap(a[p],a[y]);
                change(y,m);
            }
        }
        else{
            if (a[p] > a[x])
            {
                swap(a[p], a[x]);
                change(x,m);
            }
        }
    }
    Sort(){
        cin>>n;
        for(int i=1;i<=n;i++) cin>>a[i];
        //display();
        for(int i=n/2;i>=1;i--){
            change(i,n);
        }
        display();
        for(int i=n;i>1;i--){
            swap(a[1],a[i]);
            
            change(1,i-1);
            display();
        }
        //display();
    }
};
int main()
{
    int T;
    //cin >> T;
    T=1;
    while (T--)
    {
        Sort *A = new Sort;
    }
    return 0;
}
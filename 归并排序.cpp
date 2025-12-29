#include <iostream>
#include <queue>
using namespace std;
const int maxs = 1e3 + 10;
struct Sort
{
    int n;
    string a[maxs];
    void swap(string &x, string &y)
    {
        string t = x;
        x = y;
        y = t;
    }
    void display()
    {
        for (int i = 1; i <= n; i++)
        {
            if(i!=1) cout<<" ";
            cout << a[i];
        }
        cout << endl;
    }
    void merge(int l,int r,int x,int y){
        string b[maxs];
        for(int i=l;i<=y;i++) b[i]=a[i];
        int i=l,j=x;int k=l;
        while(i<=r&&j<=y){
            if(b[i]>b[j]){
                a[k++]=b[i++];
            }
            else{
                a[k++]=b[j++];
            }
        }
        while(i<=r){
            a[k++]=b[i++];
        }
        while(j<=y){
            a[k++]=b[j++];
        }
    }
    void change(int p){
        for(int i=1;i<=n;i+=p*2){
            int b=i,c=i+p-1,d=i+p,e=i+p*2-1;
            if(c>=n) continue;
            else{
                if(e>n){
                    e=n;
                }
            }
            merge(b,c,d,e);
        }
    }
    Sort()
    {
        cin >> n;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        //display();
        for(int i=1;i<n;i*=2){
            change(i);
            if(i>n) break;
            display();
        }
    }
};
int main()
{
    int T;
    cin >> T;
    while (T--)
    {
        Sort *A = new Sort;
        cout<<endl;
    }
    return 0;
}
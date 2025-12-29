#include <iostream>
using namespace std;
const int maxs = 1e3 + 10;
const int ind = 0x3f3f3f3f;
int a[maxs];
const int mod=11;
struct Hash
{
    int m, n;
    int a[maxs];
    void find(){
        int x;
        cin>>x;
        if(a[x%11]==x){
            cout<<"1 1 "<<x%11+1<<endl;
            return ;
        }
        for (int i = 1; i < m; i++)
        {
            int k = i * i;
            int t = (x % mod + k) % m;
            if (!a[t])
            {
                cout<<"0 "<<i*2<<endl;
                return;
            }
            else if(a[t]==x){
                cout<<"1 "<<i*2<<" "<<t+1<<endl;
                return ;
            }
            t = ((x % mod - k)%m + m) % m;
            if (!a[t])
            {
                cout << "0 " << i * 2 + 1 << endl;
                return;
            }
            else if (a[t] == x)
            {
                cout << "1 " << i * 2 + 1 << " " << t + 1 << endl;
                return;
            }
        }
        cout<<"0 "<<m*2-1<<endl;
    }
    void insert(){
        int x;
        cin>>x;
        for(int i=0;i<mod;i++){
            int k=i*i;
            int t=(x%mod+k)%m;
            if(!a[t]){
                a[t]=x;
                return ;
            }
            t=((x%mod-k)+m)%m;
            if(!a[t]){
                a[t]=x;
                return ;
            }
        }
    }
    Hash(){
        cin>>m>>n;
        for(int i=0;i<m;i++) a[i]=0;
        for(int i=0;i<n;i++){
            insert();
        }
        for(int i=0;i<m;i++){
            if(i!=0) cout<<" ";
            if(!a[i]) cout<<"NULL";
            else cout<<a[i];
        }
        cout<<endl;
        int k;
        cin>>k;
        while(k--){
            find();
        }
    }
};
int main()
{
    int T;
    cin >> T;
    while (T--)
    {
        Hash *A = new Hash;
    }
    return 0;
}
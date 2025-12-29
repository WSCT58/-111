#include <iostream>
using namespace std;
const int maxs=1e3+10;
const int ind=0x3f3f3f3f;
int a[maxs];
struct Hash{
    int m,n;
    int a[maxs];
    void insert(int x){
        int t=x%11;
        for(int i=t;i<m;i++){
            if(!a[i]){
                a[i]=x;
                return ;
            }
        }
        for(int i=0;i<t;i++){
            if(!a[i]){
                a[i]=x;
                return ;
            }
        }
    }
    void find(){
        int x;
        cin>>x;
        int t=x%11;
        int cnt=0;
        for(int i=t;i<m;i++){
            cnt++;
            if(!a[i]){
                cout<<"0 "<<cnt<<endl;
                return ;
            }
            else if(a[i]==x) {cout<<"1 "<<cnt<<" "<<i+1<<endl;return ;}
        }
        for (int i = 0; i < t; i++)
        {
            cnt++;
            if (!a[i])
            {
                cout << "0 " << cnt << endl;
                return;
            }
            else if (a[i] == x)
            {
                cout << "1 " << cnt <<" "<< i + 1 << endl;
                return;
            }
        }
        cout<<"0 "<<cnt<<endl;
    }
    Hash(){
        cin>>m>>n;

        for(int i=0;i<m;i++) a[i]=0;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            insert(x);
        }
        int k;
        cin>>k;
        for(int i=0;i<m;i++){
            if(i!=0) cout<<" ";
            if(!a[i]) cout<<"NULL";
            else cout<<a[i];
        }
        cout<<endl;
        while(k--){
            find();
        }
    }
};
int main()
{
    int T;
    cin>>T;
    while(T--){
        Hash *A=new Hash;
    }
    return 0;
}
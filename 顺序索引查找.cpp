#include <iostream>
using namespace std;
const int maxs=1e3+10;
const int inf=0x3f3f3f3f;
int a[maxs];
int b[maxs];
int main()
{
    int n;
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    int k;
    cin>>k;
    for(int i=1;i<=k;i++) cin>>b[i];
    int T;
    cin>>T;
    while(T--){
        int x;
        cin>>x;int t=0;
        int cnt=n/k;
        for(int i=1;i<=k;i++){
            t=i;
            if(x>b[i]){
                continue;
            }
            break;
        }
        int ans=-1;int aa=0;
        if(t<k){
            for(int i=(t-1)*cnt+1;i<=t*cnt;i++){
                aa++;
                if(a[i]==x){
                    ans=i;
                    break;
                }
            }
        }
        
        else{
            for(int i=(t-1)*cnt+1;i<=n;i++){
                aa++;
                if (a[i] == x)
                {
                    ans = i;
                    break;
                }
            }
        }
        if(ans==-1) cout<<"error"<<endl;
        else cout<<ans<<"-"<<t+aa<<endl;
    }
    return 0;
}
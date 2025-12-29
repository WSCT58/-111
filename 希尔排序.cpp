#include <iostream>
#include <queue>
using namespace std;
const int maxs=1e3+10;
struct Sort{
    int n;
    int a[maxs];
    void swap(int &x,int &y){
        int t=x;
        x=y;
        y=t;
    }
    void display(){
        for(int i=0;i<n;i++){
            if(i!=0) cout<<" ";
            cout<<a[i];
        }
        cout<<endl;
    }
    Sort(){
        cin>>n;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        int gap=n/2;
        while(gap>0){
            for(int i=0;i<gap;i++){
                for(int j=i;j<n-gap;j+=gap){
                    int mn=a[j],mnid=j;
                    for(int k=j+gap;k<n;k+=gap){
                        if(mn<a[k]){
                            mn=a[k];
                            mnid=k;
                        }
                    }
                    swap(a[j],a[mnid]);
                }
            }
            display();
            gap/=2;
        }
    }
};
int main()
{
    int T;
    cin>>T;
    while(T--){
        Sort *A=new Sort;
        cout<<endl;
    }
    return 0;
}
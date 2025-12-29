#include <iostream>
#include <queue>
using namespace std;
const int maxs=1e3+10;
struct Node{
    int data;
    Node *left;
    Node *right;
    Node(int a=0):data(a){
        left=nullptr;
        right=nullptr;
    }
};
struct Tree{
    int n;
    int a[maxs];
    Node *root;
    void insert(int x,Node *&A){
        if(A==nullptr){
            A=new Node(x);
            return ;
        }
        if(x>A->data){
            insert(x,A->right);
        }
        else
            insert(x, A->left);
    }
    void pre(Node *A){
        if(A==nullptr) return ;
        cout<<A->data<<" ";
        pre(A->left);
        pre(A->right);
    }
    Tree(){
        cin>>n;
        root=nullptr;
        for(int i=1;i<=n;i++){
            int x;
            cin>>x;
            insert(x,root);
        }
        pre(root);
        cout<<endl;
        int m;
        cin>>m;
        while(m--){
            int x;
            cin >> x;
            insert(x, root);
            pre(root);
            cout << endl;
        }
    }
};
int main()
{


    Tree *A = new Tree;delete A;
    
    return 0;
}
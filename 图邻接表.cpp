#include <iostream>
using namespace std;
struct Node{
    int data;
    Node *next;
    Node(int a=0):data(a){
        next=nullptr;
    }
};
struct VNode{
    char info;
    Node *root;
    VNode(){
        root=new Node;
    }
};
struct Graph{
    VNode *A;
    int n,m;
    int find(char ch){
        for(int i=0;i<n;i++){
            if(ch==A[i].info) return i;
        }
        return 0;
    }
    Graph(){
        cin>>n>>m;
        A=new VNode[1000];
        for(int i=0;i<n;i++){
            cin>>A[i].info;
        }
        for(int i=0;i<m;i++){
            char x,y;
            cin>>x>>y;
            int a=find(x),b=find(y);
            Node *p=A[a].root;
            while(p->next!=nullptr){
                p=p->next;
            }
            Node *q=new Node;
            q->data=b;
            p->next=q;
        }
    }
    void display(){
        for(int i=0;i<n;i++){
            cout<<i<<" "<<A[i].info<<"-";
            Node *p=A[i].root;int ok=1;
            while(p->next!=nullptr){
                p=p->next;ok=0;
                cout<<p->data<<"-";
            }
            cout<<"^"<<endl;
        }
    }
};
int main()
{
    int T;
    cin>>T;
    while(T--)
    {Graph *A=new Graph;
    A->display();
    delete A;}
    return 0;
}
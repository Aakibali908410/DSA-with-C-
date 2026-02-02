#include<iostream>
#include<queue>
using namespace std;
class Node{
    public:
    int val;
    Node* left;
    Node* right;
    Node(int val){
        this->val=val;
        this->left=NULL;
        this->right=NULL;
    }
};
Node* constructTree(int arr[],int n){
    queue<Node*> q;
    Node* root=new Node(arr[0]);
    q.push(root);

    int i=1;
    int j=2;
    while(q.size()>0 && i<n){
        Node* temp=q.front();
        q.pop();

        Node* l;
        Node* r;
        if(arr[i]!=INT8_MIN) l=new Node(arr[i]);
        else l=NULL;
        if( j!=n && arr[j]!=INT8_MIN) r=new Node(arr[j]);
        else r=NULL;

        temp->left=l;
        temp->right=r;

        if(l!=NULL) q.push(l);
        if(r!=NULL) q.push(r);

        i+=2;
        j+=2;
    }
    return root;
}
void InOrder(Node* root){
    if(root==NULL) return;
    InOrder(root->left);
    cout<<root->val<<" ";
    InOrder(root->right);
}
Node* Predecessor(Node* root){
    if(root->left==NULL) return NULL;
    Node* pred=root->left;
    while(pred->right != NULL){
        pred=pred->right;
    }
    return pred;
}
Node* Successor(Node* root){
    if(root->right==NULL) return NULL;
    Node* succ=root->right;
    while(succ->left != NULL){
        succ=succ->left;
    }
    return succ;
}
int main(){
    int arr[]={10,5,20,2,8,15,25,INT8_MIN,4,INT8_MIN,INT8_MIN,12,INT8_MIN,INT8_MIN,INT8_MIN,3,INT8_MIN,INT8_MIN,13};
    int n=sizeof(arr)/sizeof(arr[0]);

    Node* root=constructTree(arr,n);
    InOrder(root);
    cout<<endl;

    Node* ans=Predecessor(root->left);
    cout<<ans->val<<endl;

    Node* anss=Successor(root->right);
    cout<<anss->val<<endl;

}
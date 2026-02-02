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
// print all laftboundary nodes..
void LeftBoundary(Node* root){
    if(root==NULL) return;
    if(root->left==NULL && root->right==NULL) return;
    cout<<root->val<<" ";
    LeftBoundary(root->left);
    if(root->left==NULL) LeftBoundary(root->right);
}
// print all leaf nodes..
void buttomBoundary(Node* root){
    if(root==NULL) return;
    if(root->left==NULL && root->right==NULL) cout<<root->val<<" ";

    buttomBoundary(root->left);
    buttomBoundary(root->right);
}
// print all right baundary nodes... bu in reverseorder..
void RightBaundary(Node* root){
    if(root==NULL) return;
    if(root->left==NULL && root->right==NULL) return;
    // cout<<root->val<<" ";
    RightBaundary(root->right);
    if(root->right==NULL) RightBaundary(root->left);
    cout<<root->val<<" ";   // because we are printing in reverse so will print after both recursive call.
}
void baundary(Node* root){
    LeftBoundary(root);
    buttomBoundary(root);
    RightBaundary(root->right);
}
int main(){
    int arr[]={1,2,3,INT8_MIN,4,5,INT8_MIN,INT8_MIN,6,7,8,9};
    int n=sizeof(arr)/sizeof(arr[0]);
    Node* root=constructTree(arr,n);

    baundary(root);
    return 0;
}
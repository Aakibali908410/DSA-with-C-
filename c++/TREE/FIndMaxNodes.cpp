#include<iostream>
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
void display(Node* root){
    if(root==NULL) return ;
    cout<<root->val<<" ";
    display(root->left);
    display(root->right);
}
int maxNode(Node* root){
    if(root==NULL) return INT8_MIN;
    int MxNd=max(root->val,max(maxNode(root->left),maxNode(root->right)));
    return MxNd;
}
int main(){
    Node* a=new Node(-11);
    Node* b=new Node(-2);
    Node* c=new Node(-3);
    Node* d=new Node(-19);
    Node* e=new Node(-5);
    Node* f=new Node(-6);
    Node* g=new Node(-7);

    a->left=b;
    a->right=c;
    b->left=d;
    b->right=e;
    c->left=f;
    c->right=g;

    display(a);
    cout<<endl;
    cout<<maxNode(a)<<endl;
}
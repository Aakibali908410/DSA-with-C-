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
void LevelOrderQueue(Node* root){
    queue<Node*> q;
    q.push(root);
    while(q.size()>0){
        Node* temp=q.front();
        q.pop();
        cout<<temp->val<<" ";
        if(temp->left!=NULL) q.push(temp->left);
        if(temp->right!=NULL) q.push(temp->right); 
    }
    cout<<endl;
}
void InOrder(Node* root){
    if(root==NULL) return;
    cout<<root->val<<" ";
    InOrder(root->left);
    InOrder(root->right);
}
int main(){
    int arr[]={10,5,20,2,8,15,25,INT8_MIN,4,INT8_MIN,INT8_MIN,12,INT8_MIN,INT8_MIN,INT8_MIN,3,INT8_MIN,INT8_MIN,13};
    int n=sizeof(arr)/sizeof(arr[0]);

    Node* root=constructTree(arr,n);
    // LevelOrderQueue(root);
    InOrder(root);

}
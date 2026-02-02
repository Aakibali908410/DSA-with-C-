// #include<iostream>
// using namespace std;
// int power(int a,int b){
//     if(b==0) return 1;
//     return a*power(a,b-1);
// }
// int main(){
//     int a;
//     cout<<"enter the value of base:";
//     cin>>a;
//     int b;
//     cout<<"enter the value of powwer:";
//     cin>>b;

//     int p=power(a,b);
//     cout<<p;
// }

// #include<iostream>
// using namespace std;
// void sum1toN(int sum, int n){
//     if(n==0){
//         cout<<sum<<endl;
//         return;
//     }
//     sum1toN(sum+n,n-1);
// }
// int main(){
//     int n;
//     cin>>n;
//     sum1toN(0,n);
// }

#include<iostream>
#include<queue>
using namespace std;
class Node
{
    public:
    int data;
    Node* left, *right;
    Node(int value){
        data=value;
        left=right=NULL;
    }
};

int main(){
    int x;
    cout<<"Enter the root Element:";
    cin>>x;
    int first,second;
    queue<Node*> q;
    Node *root = new Node(x);
    q.push(root);
    //Build the Binary tree..
    while(!q.empty())
    {
        Node *temp=q.front();
        q.pop();
        cout<<" Enter the left child of :";
        cin>>first;
        //left Node...
        if(first!=-1)
        {
            temp->left = new Node(first);
            q.push(temp->left);
        }
        //right Node...
        cout<<" Enter the right child of:";
        cin>>second;
        if(second!=-1)
        {
            temp->right=new Node(second);
            q.push(temp->right);
        }
    }

              }



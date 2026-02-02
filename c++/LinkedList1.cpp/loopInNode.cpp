#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    // constructor
    Node(int val){
        this->val=val;
        this->next=NULL;
    }
};

int main(){
    // Node a(10);
    // Node b(20);
    // Node c(30);
    // Node d(40);

    // a.next=&b;
    // b.next=&c;
    // c.next=&d;

    // method 2
    Node* a=new Node(10);
    Node* b=new Node(20);
    Node* c=new Node(30);
    Node* d=new Node(40);

    a->next=b;
    b->next=c;
    c->next=d;

    cout<<a->next->next->next->val<<endl;

    // using loop for printing Node..
    // Node temp=a;
    // while(1){               //infinite loop chalane ke liye..
    //     cout<<temp.val<<endl;
    //     if(temp.next==NULL)  break;
    //     temp=*(temp.next);
    // }         

    
}
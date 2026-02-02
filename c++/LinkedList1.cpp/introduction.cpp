#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node(int val){
        this->val=val;
        this->next=NULL;
    }
};
int main(){
    Node a(10);
    Node b(20);
    Node c(30);
    Node d(40);
    a.next=&b;
    b.next=&c;
    c.next=&d;
    cout<<a.next->val<<endl;
    cout<<d.val<<endl;
    // a use karke c ki value print karani hai....
    cout<<((a.next)->next)->val<<endl;
    // a se d i value print karani hai..
    cout<<(((a.next)->next)->next)->val;
    return 0;
}
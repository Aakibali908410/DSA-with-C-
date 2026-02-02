#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node* pre;

    Node(int val){
        this->val=val;
        this->next=NULL;
        this->pre=NULL;
    }
};
class LinkedList{
    public:
    Node* head=NULL;
    Node* tail=NULL;
    int size;
    LinkedList(){
        head=tail=NULL;
         size=0;
    }

    void DeleateAtHead(){                             // delete function...
        if(size==0) cout<<"list is empty!"<<endl;    // starting me se element delete kara rhe hai...
        head=head->next;
        if(head!=NULL) head->pre=NULL;
        if(head==NULL) tail=NULL;
        size--;
    }
    void DeleateAtTail(){
        if(size==0) cout<<"List is empty"<<endl;            // last me se delete kar rhe hai..
        Node* temp=head;
        while(temp->next!=tail){
            temp=temp->next;
        }
        temp->next=NULL;
        tail=temp;
        size--;
    }
    void deleteAtIdx(int idx){
        if(size==0) cout<<"empty list"<<endl;       // jis index per se delete karna chahe..
        else if(idx<0 || idx>size) {
            cout<<"invalid index"<<endl;
            return;
        }
        else if(idx==0) DeleateAtHead();
        else if(idx==size-1) DeleateAtTail();
        else{
            Node* temp=head;
            for(int i=1; i<=idx-1; i++){
                temp=temp->next;
            }
            temp->next=temp->next->next;
        }
        size--;
    }

    void display(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
    void findSize(Node* head){
        Node* temp=head;
        while(temp!=NULL){
            size++;
            temp=temp->next;
        }
        cout<<size;
    }
};
int main(){
    LinkedList ll;
    Node* a=new Node(10);
    Node* b=new Node(20);
    Node* c=new Node(30);
    Node* d=new Node(40);

    a->next=b;
    b->next=c;
    c->next=d;

    d->pre=c;
    c->pre=b;
    b->pre=a;

    ll.findSize(a);
    ll.DeleateAtHead();
    ll.display();
}
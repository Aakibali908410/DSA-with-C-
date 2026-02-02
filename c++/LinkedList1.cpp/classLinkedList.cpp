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
class LinkedList{
    public:
    Node* head=NULL;
    Node* tail=NULL;
    int size;
    LinkedList(){
        head=tail=NULL;
         size=0;
    }
    void insertAtTail(int val){
        Node* temp=new Node(val);
        if(size==0){
            head=tail=temp;
        }
        else{
            tail->next=temp;
            tail=temp;
        }
        size++;
    }
    void insertAtHead(int val){
        Node* temp=new Node(val);
        if(size==0){
            head=tail=temp;
        }
        else{
            temp->next=head;
            head=temp;
        }
        size++;
    }
    void insertAtIdx(int idx,int val){
        if(idx>size || idx<0) cout<<"Invalid Index"<<endl;
        else if(idx==0) insertAtHead(val);
        else if(idx==size) insertAtTail(val);
        else {
            Node* t=new Node(val);
            Node* temp=head;
            for(int i=1; i<=idx-1; i++){ 
                temp=temp->next;
            }
            t->next=temp->next;
            temp->next=t;
            size++;
        } 
    }

    void display(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
};
int main(){
    LinkedList ll;
    ll.insertAtTail(10);
    ll.insertAtTail(20);
    // InsertAtEnd();
    ll.display();
    ll.insertAtTail(29);
    ll.insertAtTail(33);
    ll.display();
    ll.insertAtHead(370000);
    ll.display();
    ll.insertAtIdx(3,99);
    ll.display();
    cout<<ll.size;
}
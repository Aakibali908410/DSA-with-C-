#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* pre;
    Node* next;
    Node(int val){
        this->next=this->pre=NULL;
        this->val=val;
    }
};
class Deque{
    public:
    Node* head;
    Node* tail;
    int size;
    Deque(){
        head=tail=NULL;
        size=0;
    }
    void pushFront(int val){
        Node* temp=new Node(val);
        if(size==0) head=tail=temp;
        else{
            temp->next=head;
            head->pre=temp;
            head=temp;
        }
        size++;
    }
    void pushBack(int val){
        Node* temp=new Node(val);
        if(size==0) head=tail=temp;
        else{
            tail->next=temp;
            temp->pre=tail;
            tail=temp;
        }
        size++;
    }
    void popFront(){
        if(size==0){
            cout<<"Deque is empty"<<endl;
            return;
        }
        Node* temp=head;
        head=head->next;
        delete(temp);
        size--;
    }
    void popBack(){
        if(size==0){
            cout<<"Deque is empty"<<endl;
            return;
        }
        Node* dlt=tail;
        Node* temp=tail->pre;
        temp->next=NULL;
        tail=temp;
        size--;
        delete(dlt);
    }
    int front(){
        if(size==0) {
            cout<<"Deque is empty"<<endl;
            return -1;
        }
        return head->val;
    }
    int back(){
        if(size==0) {
            cout<<"Deque is empty"<<endl;
            return -1;
        }
        return tail->val;
    }
    void display(){
        Node* temp=head;
        while(temp){
            cout<<temp->val<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
};
int main(){
    Deque dq;
    dq.pushBack(10);
    dq.pushBack(20);
    dq.pushBack(30);
    dq.pushBack(40);
    dq.display();
    dq.popBack();
    // dq.popFront();
    dq.display();
    cout<<dq.size<<endl;
    cout<<dq.front()<<endl;
    cout<<dq.back()<<endl;
}
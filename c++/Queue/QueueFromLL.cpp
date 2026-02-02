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
class Queue{
    public:
    Node* head;
    Node* tail;
    int size;
    Queue(){
        head=tail=NULL;
        size=0;
    }

    void push(int val){
        Node* temp=new Node(val);
        if(size==0) head=tail=temp;
        else{
            tail->next=temp;
            tail=temp;
        }
        size++;
    }
    void pop(){
        if(size==0) {
            cout<<"Queue is empty"<<endl;
            return;
        }
        Node* temp=head;
        head=head->next;
        delete(temp);
        size--;

    }
    int fornt(){
        if(size==0){
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        return head->val;
    }
    int back(){
        if(size==0){
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        return tail->val;
    }
    // int Size(){
    //     return size;
    // }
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
        Queue q;
        cout<<q.back()<<endl;
        q.push(10);
        q.display();
        q.push(20);
        q.push(30);
        cout<<q.fornt()<<endl;
        cout<<q.back()<<endl;
        cout<<q.size<<"\n ";
        q.push(40);;
        q.push(50);
        q.display();
        q.pop();
        q.display();
}
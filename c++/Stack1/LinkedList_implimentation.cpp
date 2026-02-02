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
class stack{
public:
    Node* head;
    int size;
    stack(){
        head=NULL;
        size=0;
    }
    void push(int val){
        Node* temp=new Node(val);
        temp->next=head;
        head=temp;
        size++;
    }
    void pop(){
        if(head==NULL){
            cout<<"stack is empty";
            return;
        }
        head=head->next;
        size--;
    }
    int top(){
        if(head==NULL){
            cout<<"stack is empty";
            return -1;
        }
        return head->val;
    }
    void print(Node* head){
        if(head==NULL) return;
        print(head->next);
        cout<<head->val<<" ";
    }
    void display(){
        Node* temp=head;
    // isko ham recursion se krenge..
    print(temp);
}
};
int main(){

    stack st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);

    cout<<st.top()<<endl;
    cout<<st.size<<endl;
    st.display();
    cout<<endl;
    st.pop();
    st.display();
}

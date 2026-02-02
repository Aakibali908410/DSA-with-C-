#include<iostream>
#include<stack>
using namespace std;
void insertAtBottom(stack<int>& st,int val){
    if(st.size()==0){
        st.push(val);
        return;
    }
    int x=st.top();
    st.pop();
    insertAtBottom(st,val);
    st.push(x);
}
// displya through recursion..
void display(stack<int>& st){
    if(st.size()==0) return;
    int x=st.top();
    st.pop();
    display(st);
    cout<<x<<endl;
    st.push(x);
}
// reverse through recursion..
void display_REV(stack<int>& st){
    if(st.size()==0) return;
    cout<<st.top()<<endl;
    int x=st.top();
    st.pop();
    display_REV(st);
    st.push(x);
}
int main(){
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);

    display(st);
    cout<<endl<<endl;
    display_REV(st);
    cout<<endl;
    insertAtBottom(st,1000);
    display(st);
    return 0;
}

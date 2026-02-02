#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int> st1;
    st1.push(10);
    st1.push(20);
    st1.push(30);
    st1.push(40);
    st1.push(50);

    stack<int> st2;
    while(st1.size()>0){
        st2.push(st1.top());
        st1.pop();
    }

    stack<int> st3;
    while(st2.size()>0){
        st3.push(st2.top());
        st2.pop();
    }

    while(st3.size()>0){
        st1.push(st3.top());
        st3.pop();
    }
    cout<<st1.top();
}
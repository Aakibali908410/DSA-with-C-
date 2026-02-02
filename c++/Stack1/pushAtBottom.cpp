#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);

    cout<<st.top()<<endl;

    stack<int> hlpr;
    while(st.size()>0){
        hlpr.push(st.top());
        st.pop();
    }

    st.push(1000);

    while(hlpr.size()>0){
        st.push(hlpr.top());
        hlpr.pop();
    }
    cout<<st.top()<<endl;

}
#include<iostream>
#include<stack>
using namespace std;
void inserrAtIdx(stack<int>& st,int idx,int val){
    stack<int> hlpr;
    while(st.size()>idx){
        hlpr.push(st.top());
        st.pop();
    }

    st.push(val);

    while(hlpr.size()>0){
        st.push(hlpr.top());
        hlpr.pop();
    }
    
    while(st.size()>0){
        cout<<st.top()<<" ";
        st.pop();
    }
}
int main(){
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);

    // cout<<st.top()<<endl;
    inserrAtIdx(st,3,100);

}
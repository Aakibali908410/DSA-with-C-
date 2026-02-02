#include<iostream>
#include<queue>
#include<stack>
using namespace std;
void display(queue<int>& q){
    int x=q.size();
    for(int i=1; i<=x; i++){
        cout<<q.front()<<" ";
        q.push(q.front());
        q.pop();
    }
    cout<<endl;
}
void reorder(queue<int>& q){
    stack<int> st;
    int n=q.size();
    //move first half part of queue.
    for(int i=1; i<=n/2; i++){
        st.push(q.front());
        q.pop();
    }
    // rerurn stack ko queue.
    while(st.size()>0){
        q.push(st.top());
        st.pop();
    }
    // move second half part of queue..
    for(int i=1; i<=n/2; i++){
        st.push(q.front());
        q.pop();
    }
    // working started
    while(st.size()>0){
        q.push(st.top());
        st.pop();
        q.push(q.front());
        q.pop();
    }
    // reverse queue using stack..
    for(int i=0; i<n; i++){
        st.push(q.front());
        q.pop();
    }
    while(st.size()>0){
        q.push(st.top());
        st.pop();
    }
}
int  main(){
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.push(6);
    q.push(7);
    q.push(8);

    display(q);

    reorder(q);

    display(q);
    
}
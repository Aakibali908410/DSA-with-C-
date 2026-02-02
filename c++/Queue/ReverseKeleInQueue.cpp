#include<iostream>
#include<stack>
#include<queue>
using namespace std;
void display(queue<int>& q){
    for(int i=0; i<q.size(); i++){
        cout<<q.front()<<" ";
        q.push(q.front());
        q.pop();
    }
    cout<<endl;
}
int main(){
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60);

    display(q);
    int k=2;
    stack<int> st;
    for(int i=0; i<k; i++){
        st.push(q.front());
        q.pop();
    }
    display(q);
    for(int i=0; i<=st.size(); i++){
        q.push(st.top());
        st.pop();
    }
    display(q);
    for(int i=0; i<q.size()-k; i++){
        int x=q.front();
        q.push(x);
        q.pop();
    }
    display(q);
    return 0;
}
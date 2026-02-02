#include<iostream>
#include<queue>
#include<stack>
using namespace std;
void display(queue<int>& q){
    int n=q.size();
    for(int i=0; i<n; i++){
        cout<<q.front()<<" ";
        int x=q.front();
        q.pop();
        q.push(x);
    }
}
int main(){
    queue<int> a;
    a.push(10);
    a.push(20);
    a.push(30);
    a.push(40);
    a.push(50);
    
    display(a);
    cout<<endl;

    stack<int> b;
    int n1=a.size();
    for(int i=0; i<n1; i++){
        b.push(a.front());
        a.pop();
    }
    int n2=b.size();

    for(int i=0; i<n2; i++){
        a.push(b.top());
        b.pop();
    }
    display(a);
}
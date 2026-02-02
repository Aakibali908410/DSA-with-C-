#include<iostream>
#include<queue>
using namespace std;
int main(){
    // max heap

    // priority_queue<int> pq;
    // pq.push(10);
    // pq.push(-19);
    // pq.push(20);
    // pq.push(1);
    // pq.push(200);
    // cout<<pq.top()<<endl;
    // pq.pop();
    // cout<<pq.top()<<endl;

    // min heap 

    priority_queue<int,vector<int>,greater<int> > pq;
    cout<<pq.empty()<<endl;
    pq.push(10);
    pq.push(-29);
    pq.push(-100);
    cout<<pq.top()<<endl;

    return 0;
}
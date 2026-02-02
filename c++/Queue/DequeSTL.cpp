#include<iostream>
#include<deque>
using namespace std;
void display(deque<int>& dq){
    int n=dq.size();
    for(int i=0; i<n; i++){
        cout<<dq[i]<<" ";
    }
    cout<<endl;
}
int main(){
    deque<int> dq;
    dq.push_back(10);
    dq.push_back(20);
    // q.pop_back();
    // q.pop_front();
    cout<<dq.size()<<endl;
    // cout<<dq.back()<<endl;
    // cout<<dq.front()<<endl;
    dq.push_back(30);
    dq.push_back(40);
    dq.push_back(50);
    dq.pop_front();
    display(dq);
}
#include<iostream>
#include<vector>
#include<deque>
using namespace std;
void display(deque<int>& dq){
    for(int i=0; i<dq.size(); i++){
        cout<<dq[i]<<" ";
    }
    cout<<endl;
}
int main(){
    deque<int> dq={1,2,3,4,5,6};
    int k=2;
    // display(dq);
    cout<<dq.front()<<endl;
    vector<int> v;
    for(int i=0; i<k; i++){
        v.push_back(dq.front());
        dq.pop_front();
    }
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    // display(dq);
    for(int i=0; i<v.size(); i++){
        dq.push_front(v[i]);
    }
    display(dq);
    return 0;
}
#include<iostream>
#include<queue>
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
    queue<int> q;
    /*    
    push()
    pop()           these all queue operations..
    front()
    back()
    size
   */
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    // cout<<q.size()<<endl;
    // cout<<q.front()<<endl;
    // cout<<q.back()<<endl;
    // cout<<q.empty()<<endl;
    // q.emplace(1000);
    // cout<<q.back()<<endl;
    // cout<<q.front()<<endl;
    display(q);

}
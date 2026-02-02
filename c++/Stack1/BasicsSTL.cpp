#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int> stl;
    cout<<stl.size()<<endl;

    stl.push(10);
    stl.push(20);
    stl.push(30);
    stl.push(40);
    stl.push(50);
    stl.push(60);

    // cout<<stl.top()<<endl;

    // stl.pop();
    // cout<<stl.top()<<endl;

    // // stl.pop();
    // // stl.pop();
    // // stl.pop();
    // cout<<stl.top()<<endl;
    // cout<<stl.size();

    stack<int> stl2;

    while(stl.size()>0){
        cout<<stl.top()<<" ";
        stl2.push(stl.top());               // print kar rhe hai stl ko empty kar rhe hai
        stl.pop();                          //sath he sath stl ko stl 2 me insert ka rhe hai..
    }
    cout<<endl;
    
    while(stl2.size()>0){
        stl.push(stl2.top());   
        cout<<stl.top()<<" ";        // stl2 ko waapas stl me daal diya 
        stl2.pop();                 //print buttom to top....
    }
        cout<<endl;
    while(stl.size()>0){
        cout<<stl.top()<<endl;
        stl.pop();                          // yaha peer print kara rhe hai..
    }
}
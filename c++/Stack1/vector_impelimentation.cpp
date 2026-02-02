#include<iostream>
using namespace std;
#include<vector>
class stack{
    public:
    vector<int> v;
    stack(){

    }
    void push(int val){
        v.push_back(val);
    }
    void pop(){
        if(v.size()==0){
            cout<<"stack is empty"<<endl;
            return;
        }
        v.pop_back();
    }
    int top(){
        if(v.size()==0){
            cout<<"stack is empty"<<endl;
            return -1;
        }
        return v[v.size()-1];
    }
    int size(){
        return v.size();
    }

};
int main(){
    stack st;
    st.push(10);
    st.push(20);
    cout<<st.top()<<endl;
    st.pop();
    st.push(100);
    cout<<st.size()<<endl;
    cout<<st.top()<<endl;
}
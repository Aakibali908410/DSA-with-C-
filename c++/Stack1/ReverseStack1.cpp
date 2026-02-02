#include<iostream>
#include<stack>
#include<vector>
using namespace std;
int main(){
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);

    vector<int> v;
    while(st.size()>0){
        v.push_back(st.top());          //pehle stack ko vector me store kra rhe hai..
        st.pop();
    }

    for(int i=0; i<v.size(); i++){          //fir vector se stack me waapas daalne per reverse order me stack milega..
        st.push(v[i]);
    }
        // o/p = 10 20 30 40 50
}
#include<iostream>
#include<stack>
using namespace std;
int main(){
    int arr[]={2,1,5,8,5,2,1,0};
    int n=sizeof(arr)/sizeof(arr[0]);
    
    stack<int> st;
    int ans[n];
    ans[0]=-1;
    st.push(arr[0]);

    for(int i=1; i<n; i++){
        // pop
        while(st.size()>0 && st.top()<=arr[i]){
            st.pop();
        }
        // ans
        if(st.size()==0) ans[i]=-1;
        else ans[i]=st.top();
        
        // push
        st.push(arr[i]);
    }
    for(int i=0; i<n; i++){
        cout<<ans[i]<<" ";
    }
}
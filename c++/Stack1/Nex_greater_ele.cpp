#include<iostream>
#include<stack>
using namespace std;
int main(){
    int arr[]={1,5,0,2,6,2,3};
    int n=sizeof(arr)/sizeof(arr[0]);

    // int nge[n];                                 T.C=0(n^2) & SP.C=0(1)
    // for(int i=0; i<n; i++){
    //     nge[i]=-1;
    //     for(int j=i+1; j<n; j++){
    //         if(arr[j]>arr[i]){
    //             nge[i]=arr[j];
    //             break;
    //         }
    //     }
    // }
    // for(int i=0; i<n; i++){
    //     cout<<nge[i]<<" ";
    // }

    // Method-2 with stack

    //Using a stack..
    stack<int> st;

    int ans[n];
    ans[n-1]=-1;
    st.push(arr[n-1]);

    for(int i=n-2; i>=0; i--){
        // pop the element snammler then arr[i]..
        while(st.size()>0 && st.top()<=arr[i]){
            st.pop();
        } 
        // ans push
        if(st.size()==0) ans[i]=-1;
        else ans[i]=st.top();
        // push the elements..
        st.push(arr[i]);
    }
    for(int i=0; i<n; i++){
        cout<<ans[i]<<" ";
    }
}
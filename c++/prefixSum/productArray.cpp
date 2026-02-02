#include <iostream>
#include<vector>
using namespace std;
int main() {
    vector<int> v={1,2,3,4};
    int n=v.size();
    vector<int> pre(n);
    vector<int> suf(n);
    vector<int> ans(n);
    // prefix product
    pre[0]=v[0];
    for(int i=1;i<n; i++){
        pre[i]=v[i-1]*pre[i-1];
    }
    // pronting
    for(int i=0; i<n; i++){
        cout<<pre[i]<<" ";
    }
    cout<<endl;
// suffix sum
    suf[n-1]=v[0];
    for(int i=n-2; i>=0; i--){
        suf[i]=v[i+1]*suf[i+1];
    }
    // pronting
    for(int i=0; i<n; i++){
        cout<<suf[i]<<" ";
    }
    cout<<endl;
    // peoduct 
    for(int i=0; i<n; i++){
        cout<<pre[i]*suf[i]<<" ";
    }
}

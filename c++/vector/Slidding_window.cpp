#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v={2,4,1,8,3,5,9,6,1};
    int k=3;
    int n=v.size();
    vector<int> ans;
    for(int i=0; i<n-k+1; i++){
        int mx=-1;
        for(int j=i; j<i+k; j++){
            mx=max(mx,v[j]);
        }
        ans.push_back(mx);
    }
    

    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
}
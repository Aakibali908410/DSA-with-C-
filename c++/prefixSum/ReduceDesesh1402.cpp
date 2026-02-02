#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int> v={-1,-8,0,5,-9};  //-9 -8 -1 0 5
    int n=v.size();
    sort(v.begin(),v.end());
    int suf[n];
    
    // suffix
    suf[n-1]=v[n-1];
    for(int i=n-2; i>=0; i--){
        suf[i]=suf[i+1]+v[i];
    }
    // printing
    for(int i=0; i<n; i++){
        cout<<suf[i]<<" ";
    }
    cout<<endl;
    // find pivot
    int idx=-1;
    for(int i=0; i<n; i++){
        if(suf[i]>=0){
            idx=i;
            break;
        }
    }
    cout<<idx<<endl;
    if(idx==-1) cout<<0;

    int x=1;
    int maxsum=0;
    for(int i=idx; i<n; i++){
        maxsum+=v[i]*x;
        x++;
    }
    cout<<maxsum;
}

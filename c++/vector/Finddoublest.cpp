#include<iostream>
#include<vector>
using namespace std;
int main(){
    int target;
    cout<<"enter the Target:";
    cin>>target;
    vector<int> v;
    int n;
    cout<<"Enter the array size:";
    cin>>n;

    cout<<"enter the elements:";
    for(int i=0; i<n; i++){
        int q;
        cin>>q;
        v.push_back(q);
    }
      
    for(int i=0; i<v.size(); i++){
        for(int j=i; j<v.size(); j++){
            if(v[i]+v[j]==target)
            cout<<i<<","<<j<<endl;
        }
    }

    return 0;
}
#include<iostream>
#include<vector>
using namespace std;
int main(){
    // for taking input
    vector<int> v(7);
    cout<<"Enter the vector elements:";
    for(int i=0; i<7; i++){
        cin>>v[i];
    }
    // printing output
    for(int i=0; i<7; i++){
        cout<<v[i]<<" ";
    }
        return 0;
}
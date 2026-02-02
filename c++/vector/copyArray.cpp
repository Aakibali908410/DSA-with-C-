#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v1={1,2,3,4,5};
    vector<int> v2(v1.size());

    for(int i=0; i<v2.size(); i++){
        v2[i]=v1[v1.size()-1-i];
    }
    for(int i=0; i<v2.size(); i++){
        cout<<v2[i]<<" ";
    }
    return 0;
}
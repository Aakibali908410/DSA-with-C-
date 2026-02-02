#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v ={4,55,1,88,45,98};
    sort(v.begin(),v.end());
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
}

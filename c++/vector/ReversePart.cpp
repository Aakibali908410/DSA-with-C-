#include<iostream>
#include<vector>
using namespace std;
void display(vector<int>& v){
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
}
void reversepart(int i,int j,vector<int>& v){
    while(i<j){
        int temp=v[i];
        v[i]=v[j];
        v[j]=temp;
        i++;
        j--;
    }
}
int main(){
    vector<int> v;
    v.push_back(2);
    v.push_back(29);
    v.push_back(26);
    v.push_back(22);
    v.push_back(24);
    
    display(v);
    cout<<endl;
    reversepart(1,3,v);
    display(v);
}
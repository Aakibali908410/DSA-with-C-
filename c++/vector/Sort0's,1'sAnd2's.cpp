#include<iostream>
#include<vector>
using namespace std;
void sort01(vector<int>& v){
    int count0=0;
    int count1=0;
    int count2=0;
    for(int i=0; i<v.size(); i++){
        if(v[i]==0) count0++;
        else if(v[i]==1) count1++;
        else count2++;
    }
    for(int i=0; i<v.size(); i++){
        if(i<count0) v[i]=0;
        else if(i<count0+count1) v[i]=1;
        else v[i]=2;
    }
}
int main(){
    vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(0);
    v.push_back(2);
    v.push_back(0);
    v.push_back(1);
    v.push_back(0);


    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
    sort01(v);
    cout<<endl;
        for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
}
#include<iostream>
#include<vector>
using namespace std;
void exchangeOddEven(vector<int>& v){
    int i=0;
    int j=v.size()-1;
    while(i<j){
        if(v[i]%2==1 && v[j]%2==0){
       swap(v[i],v[j]);
        }
        i++;
        j--;

        if (v[i]%2==0)
        i++;

        if(v[j]%2==1)
            j--;
    }
    return;
}
int main(){
    vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);
    v.push_back(6);
     
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
     
     cout<<endl;
    exchangeOddEven(v);
   
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
}
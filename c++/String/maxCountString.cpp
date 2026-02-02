#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<sstream>
using namespace std;
int main(){
    string  str="A college life is not just about having fun all the time and enjoying yourself with your friends it is out being serious with your studies";
    stringstream ss(str);
    string temp;
    vector<string> v;
    while(ss>>temp){
        v.push_back(temp);
    }
//     sorting vector string..
    sort(v.begin(),v.end());
    cout<<endl;
//     display stirng..
    for(int i=0; i<v.size(); i++){
            cout<<v[i]<<" ";
    }
    cout<<endl;
    
    int count=1; 
    int maxcount=1;
    for(int i=1; i<v.size(); i++){
        if(v[i]==v[i-1]) count++;
           else count=1;
           maxcount=max(maxcount,count);
    }
    cout<<endl;
    
     for(int i=1; i<v.size(); i++){
        if(v[i]==v[i-1]) count++;
           else count=1;
           if(count==maxcount){
               cout<<v[i]<<":"<<maxcount<<endl;
           }
    }
}
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int > v;

    v.push_back(12);
    v.push_back(11);
    v.push_back(90);
    v.push_back(25);
    v.push_back(22);
    v.push_back(29);
    v.push_back(37);
    int x=29;
    int idx=-1;
     
     // method 1..
    for(int i=0; i<v.size(); i++){
        if(v[i]==x) idx=i;
    }
    cout<<idx;
    cout<<endl;
    //method 2...
    // ye method ulta loop chalane se occurence number nikal jayemga
    
    for(int i=v.size()-1; i>=0; i--){
        if(v[i]==x){  idx=i;
        break;
        }
    }
    cout<<idx;
    return 0;
}
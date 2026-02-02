#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s="physicswallah";
    string t="wallahphysics";
    sort(s.begin(),s.end());
    sort(t.begin(),t.end());
    
    // check anagram or no anagram..
    if(s==t){
        cout<<"anagram";
    }
    else {
        cout<<"not anagram";
    }
}

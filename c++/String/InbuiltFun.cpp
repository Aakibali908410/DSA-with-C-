#include<iostream>
using namespace std;
int main(){
   string str="aakib ali hai hammmm...";
   int len=str.length();
   cout<<len<<endl;
   cout<<str<<endl;
    str.push_back('h');
    str.push_back('j');
    cout<<str<<endl;
    str.pop_back();
    str.pop_back();
    cout<<str;
}
#include<iostream>
#include<string>
using namespace std;
int main(){
   string str="aakib ali me hee hu";
   cout<<str<<endl;
   reverse(str.begin(),str.end());
   cout<<str;
}
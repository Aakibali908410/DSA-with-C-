#include<iostream>
using namespace std;
int decimal_to_binary(int n){
    int ans=0;
    int mul=1;
    while(n>0){
        int rem=n%2;
        n/=2;
        ans+=mul*rem;
        mul*=10;
    }
    return ans;
}
// method 2 strin me store karke
string d_b(int n){
    string ans="";
    while(n>0){
        if(n%2==0) ans="0"+ans;
        else ans="1"+ans;
        n/=2;
    }
    return ans;
}

int main(){
    int n=13;
    cout<<decimal_to_binary(n)<<endl;
    cout<<d_b(n);
}
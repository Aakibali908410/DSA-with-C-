#include<iostream>
#include<cmath>
using namespace std;
bool isprime(int n){
    if(n==1) return false;
    for(int i=2; i<=sqrt(n); i++){
        if(n%i==0) return false;
    }
    return true;
}
int main(){
    int arr[3][3]={1,2,3,4,5,6,7,8,9};
    int n=3;
    int mx=-1;
    for(int i=0; i<n; i++){
        if(isprime(arr[i][i])) mx=max(mx,arr[i][i]);
        if(isprime(arr[i][n-i-1])) mx=max(mx,arr[i][n-i-1]);
    }
    cout<<mx;
}
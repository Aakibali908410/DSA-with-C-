#include<iostream>
using namespace std;
void maxvalue(int arr[],int n,int idx,int max){
    if(idx==n){
        cout<<max;
        return;
    }
    if(max<arr[idx]) max=arr[idx];
    maxvalue(arr,n,idx+1,max);
}
int main(){
    int n;
    cout<<"enter the number of element:";
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    maxvalue(arr,n,0,-1);
}
#include<iostream>
#include<vector>
using namespace std;
void display1(int arr[],int n, int idx){
    if(n==idx) return;
    cout<<arr[idx]<<" ";
    display1(arr,n,idx+1);
}
void display2(vector<int>& v,int idx){
    if(idx==v.size()) return;
    cout<<v[idx]<<" ";
    display2(v,idx+1);
}
int main(){
    int arr[]={1,23,2,5,3,4};
    int n=sizeof(arr)/sizeof(arr[0]);
    display1(arr,n,0);
    cout<<endl;
    vector<int> v(n);
    for(int i=0; i<n; i++){
        v[i]=arr[i];
    }
    display2(v,0);
}
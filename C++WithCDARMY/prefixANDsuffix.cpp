#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,4,5,6,7,8};
    int n=sizeof(arr)/sizeof(arr[0]);
    // cout<<n<<endl;
    int sum=0;
    int pre[n];
    for(int i=0; i<n; i++){
        sum+=arr[i];
        pre[i]=sum;
    }
    for(int i=0; i<n; i++){
        cout<<pre[i]<<" ";
    }
}
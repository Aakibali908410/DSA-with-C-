#include<iostream>
#include<limits.h>
using namespace std;
int main(){
    int arr[]={7,1,2,5,8,4,9,3,6};
    int n=sizeof(arr)/sizeof(arr[0]);
    // method 1 but iski time complexity jyada hai
    // int maxsum=INT_MIN;
    // int idx=-1;
    // int k=3;
    // for(int i=0; i<n-k; i++){
    //     int sum=0;
    //     for(int j=i; j<i+k; j++){
    //         sum+=arr[j];
    //     }
    //     if(maxsum<sum){
    //         maxsum=sum;
    //         idx=i;
    //     }
    // }
    // cout<<maxsum<<endl<<idx;
    // cout<<endl;
    // for(int i=idx; i<idx+k; i++){
    //     cout<<arr[i]<<" ";
    // }

    // method 2 iski time complexity o(n) hai
    int maxsum=INT_MIN;
    int maxidx=-1;
    int sum=0;
    int k=3;
    for(int i=0; i<k; i++){
        sum+=arr[i];
    }
    maxsum=sum;
    // sliding window....
    int i=1;
    int j=k;
    while(j<n){
        sum=sum+arr[j]-arr[i-1];
        if(maxsum<sum){
            maxsum=sum;
            maxidx=i;
        }
        i++;
        j++;
    }
    cout<<maxsum<<endl<<maxidx;
    
}
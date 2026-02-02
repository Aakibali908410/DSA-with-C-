#include<iostream>
using namespace std;
int main(){

    int arr[]={1,243,45,2,2,5};
    int len=sizeof(arr)/4;
    for(int i=0;  i<len; i++){
        cout<<arr[i]<<" ";
    }
    // cout<<arr[];
    return 0;
}
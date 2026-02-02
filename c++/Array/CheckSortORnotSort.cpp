#include<iostream>
using namespace std;
bool sorted(int arr[],int n){
    for(int i=0; i<n; i++){
        if(arr[i]<arr[i+1]){
            return true;
        }
    }
    return false;
}
int main(){
    int n;
    cout<<"enter the value: ";
    cin>>n;
    int arr[n];
    cout<<"enter the value: ";
    for(int i=0; i<n; i++){
        cin>>i;
    }
    if(sorted(arr,n)){
        cout<<"the array is sorted";
    }
    else {
        cout<<"the array  is not sorted";
    }
    return 0;
}
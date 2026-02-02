#include<iostream>
using namespace std;
int main(){
    int arr[]={2,7,-22,5,10};
    int n=5; 
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    // insertion sorting
    for(int i=0; i<n; i++){
        int j=i;
        while(arr[j]<arr[j-1] && j>=1){
            swap(arr[j],arr[j-1]);
            j--;
        }
    }
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}
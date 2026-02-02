#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"enter the value:";
    cin>>x;
    int arr[6]={2,7,12,9,0,2};
    for(int i=0; i<6; i++){
        if(x<arr[i]) {
            cout<<arr[i]<<" ";
        }

    }
}
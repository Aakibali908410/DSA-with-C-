#include<iostream>
using namespace std;
int main(){
    int arr[10];
    cout<<"enter the elements:";
    for(int i=0; i<10; i++){
        cin>>arr[i];
    }
    int x;
    cout<<"enter the value:";
    cin>>x;
    int count=0;
    for(int i=0; i<10; i++){
        if(arr[i]>x)
        count++;
    }
    cout<<"count:"<<count;
    return 0;
}
#include<iostream>
using namespace std;
int main(){
    int arr[10]={1,2,3,4,55,32,63,98,34,23};
    int MAX=arr[0];
    for(int i=0; i<10; i++){
        if(MAX<arr[i])
        MAX=arr[i];
    }
    cout<<MAX<<endl;
    return 0; 
}


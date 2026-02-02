#include<iostream>
using namespace std;
int main(){
    int arr[10]={1,2,3,4,5,5,6,7,5,3};
    int x=1;
    for(int i=0; i<10; i++){
        if(arr[i]==x) 
        cout<<"This element persent in array";
    }
    return 0;
}
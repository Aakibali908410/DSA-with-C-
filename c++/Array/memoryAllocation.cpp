// continuos memory allocation...
#include<iostream>
using namespace std;
int main(){
    int arr[4]={1,2,3,4};  
    cout<<&arr[0]<<endl;    //xyz00
    cout<<&arr[1]<<endl;    //xyz04
    cout<<&arr[2]<<endl;   //xyz08
    cout<<&arr[3]<<endl;    //xyz0c
        return 0;

}
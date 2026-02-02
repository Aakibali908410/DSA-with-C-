#include<iostream>
using namespace std;
int main(){
    int arr[10]={90,2,3,4,55,32,63,98,34,23};
    int MIN=arr[0];
    for(int i=0; i<10; i++){
        if(MIN>arr[i])
        MIN=arr[i];
    }
    cout<<MIN<<endl;
    return 0; 
}


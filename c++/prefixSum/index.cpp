#include<iostream>
using namespace std;
int main(){
    int arr[6]={3,2,5,8,42,2};
    int sum=0;
    for(int i=0; i<6; i++){
        sum +=arr[i];
        cout<<sum<<" ";
    }
}
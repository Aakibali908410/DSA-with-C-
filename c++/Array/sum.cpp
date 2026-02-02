#include<iostream>
using namespace std;
int main(){
    int arr[10]={1,3,5,2,6,1,0,0,1,5};
    int sum=0;
    for(int i=0; i<10; i++){
        sum+=arr[i];
    }
    cout<<sum;
    return 0;
}

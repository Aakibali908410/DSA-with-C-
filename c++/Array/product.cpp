#include<iostream>
using namespace std;
int main(){
    int arr[10]={1,3,2,2};
    int product=1;
    for(int i=0; i<4; i++){
        product*=arr[i];
    }
    cout<<product;
    return 0;
}

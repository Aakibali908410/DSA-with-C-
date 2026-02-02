#include<iostream>
using namespace std;
int main(){
    int arr[7]={2,4,1,3,6,7,9};
    int target=7;
    for(int i=0; i<7; i++){
        for(int j=i; j<7; j++){
            if(arr[i]+arr[j]==target)
            cout<<i<<","<<j<<endl;
        }
        
    }
    return 0;
}


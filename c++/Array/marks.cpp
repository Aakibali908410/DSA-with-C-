#include<iostream>
using namespace std;
int main(){
    int marks[8]={12,39,90,242,45,14,9,67};
    for(int  i=0; i<8; i++){
        cout<<marks[i]<<" ";
        // cout<<endl;
    }  
    cout<<endl;
    for(int i=0; i<8; i++){
        if(marks[i]<35)
        cout<<i<<" ";
    }
    return 0;
}
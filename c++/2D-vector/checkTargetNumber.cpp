#include<iostream>
using namespace std;
int main(){
    int matrix[4][4]={1,4,7,11,2,5,8,12,3,6,9,16,10,15,14,17};
    int target;
    cout<<"enter the value of target:";
    cin>>target;
    int i=0;
    int j=4-1;
    while(i<4 && j>=0){
        if(matrix[i][j]==target){ 
            cout<<"target is present in matrix";
            break;
        }
        else {
        cout<<"target is not present in matrix";
        break;
        }
        if(matrix[i][j]>target) j--;
        else i++;
    }
}
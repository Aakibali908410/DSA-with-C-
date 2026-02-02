#include<iostream>
using namespace std;
int main(){
    int arr[3][3]={1,2,3,4,6,1,2,3,3};
    int Ans=0;
    int max=-1;
    for(int i=0; i<3; i++){
        int sum=0;
        for(int j=0; j<3; j++){
            sum+=arr[i][j];
            if(sum>max){
                max=sum;
                Ans=i;
            }
        }
    }
    cout<<max<<" "<<Ans;
    
}
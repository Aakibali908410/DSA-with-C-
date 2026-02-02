#include<iostream>
using namespace std;
int main(){
    int arr[2][3]={1,2,3,4,5,6};
    int brr[3][2]={1,2,3,4,5,6};
    int commonRow=3;
    int ans[2][2];
    
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            ans[i][j]=0;
            for(int k=0; k<3; k++){
                ans[i][j]=ans[i][j]+arr[i][k]*brr[k][j];
            }
        }
    }
    // for print output..
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
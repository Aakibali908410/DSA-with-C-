#include<iostream>
using namespace std;
int main(){
    int arr[7]={2,1,1,9,3,7,4};
    for(int i=0; i<7; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    // sum of given matrix..
    int sum1=0;
    for(int i=0; i<7; i++){
        sum1+=arr[i];
    }
    cout<<sum1<<endl;
    // sum of after missing number..
    int sum2=0;
     int brr[6]={2,1,1,9,7,4};
    for(int i=0; i<6; i++){
        sum2+=brr[i];
    }
    cout<<sum2<<endl;
    // missing number=sum1-sum2
    int missing_number=sum1-sum2;
    cout<<missing_number;
    return 0;
}


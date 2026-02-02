#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the rows/coloumn: ";
    cin>>n;
    int arr[n][n];
    cout<<"enter the elements: ";
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
           cin>>arr[i][j];    
        }
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout<<arr[i][j]<<" ";   
        }
        cout<<endl;
    }
    // transpose..
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            // swaping.....
            int temp=arr[i][j];
            arr[i][j]=arr[j][i];
            arr[j][i]=temp;
        }
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout<<arr[i][j]<<" ";   
        }
        cout<<endl;
    }
}
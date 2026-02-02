#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the rows: ";
    cin>>n;
    int m;
    cout<<"enter the coloum: ";
    cin>>m;
    int arr[n][m];
    cout<<"enter the elemnets: ";
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin>>arr[i][j];
        }
    }
    // printing...
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
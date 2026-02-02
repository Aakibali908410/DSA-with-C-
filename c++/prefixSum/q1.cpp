#include <iostream>
using namespace std;
int main() {
    int arr[]={1,2,3,4,5,5,11};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<n<<endl;
    for(int i=1;i<n; i++){
        arr[i]+=arr[i-1];
    }
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    int idx=-1;
    for(int i=1; i<n; i++){
        if(2*arr[i]==arr[n-1]){
            idx=i;
            break;
        }
    }
    cout<<endl;
    if(idx!=-1) cout<<"yes,it can partitioned";
    else cout<<"cannot partitioned";
}

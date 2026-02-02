#include <iostream>
#include<cmath>
using namespace std;
int main() {
    int n=28;
    int sum=0;
    for(int i=1; i<sqrt(n); i++){
        if(n%i==0) sum+=i;
    }
    for(int i=sqrt(n); i>1; i--){
        if(n%i==0) sum+=n/i;
    }
    cout<<sum<<endl;
    if(sum==n) cout<<true;
    else cout<<false;
}

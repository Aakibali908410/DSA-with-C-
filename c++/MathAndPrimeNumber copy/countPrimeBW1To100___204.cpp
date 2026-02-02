#include<iostream>
#include<cmath>
#include<vector>
using namespace std;
void fillsieve(vector <int>& sieve){
    int n=sieve.size()-1;
    for(int i=2; i<=sqrt(n); i++){
        for(int j=i*2; j<=n; j+=i){
                sieve[j]=0;
        }
    }
}
int main(){
    int n=100;
    if(n<=2) cout<<0;
    n=n-1;
    int count=0;
    vector<int> sieve(n+1,1);
    fillsieve(sieve);
    sieve[0]=0;
    sieve[1]=0;
    for(int i=2; i<=n; i++){
        if(sieve[i]==1) count++;
    }
    cout<<count;
}
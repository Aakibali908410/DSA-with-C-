#include<iostream>
#include<limits.h>
using namespace std;
int main(){
    string s="YYNY";
    int n=s.length();
    int pre[n+1];
    int suf[n+1];
    int pen[n];
    // prefix 
    pre[0]=0;
    for(int i=0; i<n; i++){
        pre[i+1]=pre[i]+((s[i]=='N')? 1 : 0 );
    }
    // suffix
    suf[n]=0;
    for(int i=n-1; i>=0; i--){
        suf[i]=suf[i+1]+((s[i]=='Y')? 1 : 0 );
    }
    // dono ko sum kardo
    for(int i=0; i<n; i++){
        pen[i]=pre[i]+suf[i];
    }
    // printing
    for(int i=0; i<n; i++){
        cout<<pen[i]<<" ";
    }
    cout<<endl;

    int min=INT_MAX;
    int idx=-1;
    for(int i=0; i<n; i++){
        if(min>pen[i]){
            min=pen[i];
            idx=i;
        }
    }
    cout<<min<<" "<<idx;
}
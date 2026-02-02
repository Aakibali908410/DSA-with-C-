#include<iostream>
using namespace std;
int NO_of_bits(int n){
    int count=0;
    while(n>0){
        count++;
        n=(n &(n-1));
    }
    return count;
}
int main(){
    int x;
    cout<<"enter the first number:";
    cin>>x;
    int y;
    cout<<"enter the second number:";
    cin>>y;
    int n=x^y;
    cout<<NO_of_bits(n);
    return 0;
}
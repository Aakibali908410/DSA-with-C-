#include<iostream>
#include<iostream>
using namespace std;
int main(){
    string str="Aakib ali is name in the world";
    int count=0;
    char i;
    while(str[i] != '\0'){
        cout<<str[i];
        count++;
        i++;
    }
    cout<<endl<<count;
}
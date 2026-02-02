#include<iostream>
#include<string>
#include<algorithm>
#include<sstream>
using namespace std;
int main(){
    string str="Aakib ali  is a mmaths   students";
    stringstream ss(str);
    int count=-1;
    string temp;
    while (ss>>temp){
        cout<<temp<<endl;
        count++;
    }
    cout<<count;
}
#include<iostream>
#include<vector>
using namespace std;
void change2Dvector(vector<vector<int> > &v){
    v[0][1]=100;
}
int main(){
    vector<vector<int> > v={{12,11,13},{1,2},{0,4,3}};
    cout<<v[0][1]<<endl;
    change2Dvector(v);
    cout<<v[0][1]<<endl;
}
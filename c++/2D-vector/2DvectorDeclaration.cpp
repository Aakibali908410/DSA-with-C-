#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<vector<int> > v(3,vector<int> (4,10));
//    3 v ki rows and 4 hai colom and har colonm me 10 rakha hai...
    for(int i=0; i<3; i++){
        for(int j=0; j<4; j++){
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    cout<<v.size()<<endl;     //rows size..
    cout<<v[0].size();        // coloumn size...
}
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    v.push_back(10);     // elements daal rhe hai..

    cout<<v.capacity()<<endl;   // vector ki capacity find kar rhe hai

    cout<<v.size()<<endl;   // size find kar rhe hai

    v.push_back(6683);   
    v.push_back(37);

    cout<<v.size()<<endl;

    cout<<v[0]<<endl;      // ab vector ko print kra diya
    cout<<v[1]<<endl;
    cout<<v[2]<<endl;
    // cout<<v[0];
    cout<<v.capacity();
    return 0;
}
#include<iostream>
#include<vector>
using namespace std;
int search(vector<int> &v,int target){
    int low=0;
    int high=v.size()-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(v[mid]==target) return mid;
        else if (v[mid]>target) high=mid-1;
        else low=mid+1;
    }
   return -1;
}
int main(){
    vector<int> v={1,2,12,15,21,23,30,40};
    int target=30;
    cout<<search(v,target);
}
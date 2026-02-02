#include<iostream>
using namespace std;
int main(){
    int arr[4][4]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};
    int minr=0, minc=0;
    int maxr=3 , maxc=3;
    int tne=4*4;
    int count=0;

    while(tne>count){
        // for min  r..
        for(int i=minc; i<=maxc; i++){
            cout<<arr[minr][i]<<" ";
            count++;
        }
        minr++;

        // for max c..
        for(int i=minr; i<=maxr; i++){
            cout<<arr[i][maxc]<<" ";
            count++;
        }
        maxc--;

        // for max r...
        for(int i=maxc; i>=minc; i--){
            cout<<arr[maxr][i]<<" ";
            count++;
        }
        maxr--;

        // for min c...
        for(int i=maxr; i>=minr; i--){
            cout<<arr[i][minc]<<" ";
            count++;
        }
        minc++;
    }
}
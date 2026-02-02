#include<iostream>
using namespace std;
int maze(int sr,int sc,int er,int ec){
    if(sr>er || sc>ec) return 0;
    if(sr==er && sc==ec) return 1;
    int leftways=maze(sr,sc+1,er,ec);
    int downways=maze(sr+1,sc, er,ec);
    return leftways+downways;
}
int main(){
    int r;
    cout<<"Enter the maze Row:";
    cin>>r;
    int c;
    cout<<"Enter the maze coloumn:";
    cin>>c;
    int Total_ways=maze(1,1,r,c);
    cout<<Total_ways;
}
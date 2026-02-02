#include<iostream>
using namespace std;
class book{
    public:
    char name;
    int price;
    int noOfpages;
    int checkPrice(int p){
        if(price<p) return 1;
        else return 0;
    }
    bool isbookpresent(char book){
        if(name==book) return true;
        else return false;
    }
};
int main(){
    book ncert;
    ncert.name='k';
    ncert.price=130;
    ncert.noOfpages=292;
    cout<<ncert.checkPrice(100)<<endl;
    cout<<ncert.isbookpresent('k');
}
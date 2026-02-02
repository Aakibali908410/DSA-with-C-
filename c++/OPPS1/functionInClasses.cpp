#include<iostream>
using namespace std;
class calculator{
    public:
    int a;
    int b;
    int add(){
        cout<<a+b<<endl;
    }
    int subract(){
        cout<<a-b<<endl;
    }
    int divide(){
        cout<<a/b<<endl;
    }
    int multiply(){
        cout<<a*b<<endl;
    }
};
int main(){
    calculator klc;
    klc.a=5;
    klc.b=10;
    klc.add();
    klc.subract();
    klc.divide();
    klc.multiply();
}

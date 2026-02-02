#include<iostream>
using namespace std;
class A{
    public:
    int a_ka_private;
    friend void show();
    void show2(){
        cout<<a_ka_private;
    }
};
int main(){
    A a;
    a.a_ka_private=100;
    a.show2();
}

#include<iostream>
using namespace std;
class student{
    public:
    int roll_number;
    int age;
    student(int rn,int ag):roll_number(rn),age(ag){

    }
};

int main(){
    student aakib(02,18);
    cout<<aakib.roll_number<<"  "<<aakib.age;
}

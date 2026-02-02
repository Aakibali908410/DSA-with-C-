#include<iostream>
using namespace std;
class student{
    public:
    string name;
    int rno;
    float marks;
    student(string name,int rno,float marks){
        this->name=name;
        this->rno=rno;
        this->marks=marks;
        cout<<name<<" "<<rno<<" "<<marks<<" "<<endl;
    }
};
void change(student* s){
    // cout<<"alak nanda"<<endl;
    (*s).name="alak nanda";
}

int main(){
    student s1("aakib ali",39,89.4);
    change(&s1);
    cout<<s1.name;
}
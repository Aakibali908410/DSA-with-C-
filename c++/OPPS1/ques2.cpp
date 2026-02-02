#include<iostream>
using namespace std;
class cricter{
    public:
    char name;
    int age;
    int noOfTestMatchs;
    int average_score;
};
int main(){
    cricter virat;
    virat.name='V';
    virat.age=35;
    virat.noOfTestMatchs=45;
    virat.average_score=78;

    cricter dhoni;
    dhoni.name='D';
    dhoni.age=42;
    dhoni.noOfTestMatchs=70;
    dhoni.average_score=55;

    cricter rohit;
    rohit.name='R';
    rohit.age=38;
    rohit.noOfTestMatchs=57;
    rohit.average_score=34;

    cricter cricters[3]={virat,dhoni,rohit};

    for(int i=0; i<3; i++){
        cout<<cricters[i].name<<endl;
        cout<<cricters[i].age<<endl;
        cout<<cricters[i].noOfTestMatchs<<endl;
        cout<<cricters[i].average_score<<endl;
    }
}
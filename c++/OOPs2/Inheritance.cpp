#include<iostream>
using namespace std;
class vehicle{
    public:
    int engineSize;
    int speed;

    vehicle(){
        cout<<"constructor call hua vehicle ka"<<endl;
    }
};
class bike:public vehicle{
    public:
    int tyreSize;

    bike(){
        cout<<"bike ka constructor call hua!"<<endl;
    }
};
class car:public vehicle{
    public:
    int tyreSize;
};
int main(){
    bike honda;
    honda.tyreSize=100;
    honda.engineSize=500;
    honda.speed=300;
    
    car bmw;
    bmw.tyreSize=200;
    bmw.speed=3000;
    bmw.engineSize=1000;

    cout<<bmw.engineSize<<endl;
    cout<<bmw.speed<<endl;
    return 0;
}
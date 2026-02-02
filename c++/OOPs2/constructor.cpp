#include<iostream>
using namespace std;
class bike{
    private:
    int tyreSize;
    int engineSize;
    public:
    bike(int tyreSize,int engineSize){   // ye constructor hai...like as function
        this->engineSize=engineSize;
        this->tyreSize=tyreSize;
        cout<<"constructor call hua:"<<endl;   // ye chek karne ke liye lga rhe hai..
    }
};
int main(){

    bike ninja(45,1000);
    bike honda(67,200);
    bike hayabusa(89,1200);
    cout<<ninja.tyreSize<<" "<<ninja.engineSize<<endl;
    cout<<honda.tyreSize<<" "<<honda.engineSize<<endl;
    cout<<hayabusa.tyreSize<<" "<<hayabusa.engineSize<<endl;

    return 0;
}
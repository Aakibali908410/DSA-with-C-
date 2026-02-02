#include<iostream>
using namespace std;
class adding{
    public:
};
void add(int a){
        cout<<10+a<<endl;
}
void add(float a,float b){
        cout<<a-b<<endl;
}
int main(){
    add(3);
    add(32.223,2.13);

}
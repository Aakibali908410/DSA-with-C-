#include<iostream>
using namespace std;
class bgmi_player{
    public:
    int level;
    int health;
    string id_name;
};
int main(){
    bgmi_player aakib;
    aakib.level=74;
    aakib.health=90;
    aakib.id_name="aakibGodlx";

    bgmi_player muzammil;
    muzammil.level=50;
    muzammil.health=85;
    muzammil.id_name="mzzmlGodlx";

    cout<<aakib.level<<endl;
    cout<<muzammil.health<<endl;
    cout<<aakib.id_name<<endl;
}

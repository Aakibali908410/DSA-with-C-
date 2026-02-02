#include<iostream>
using namespace std;
class player{
    private:
    int score;
    int health;
    // setter..
    public:
    void setScore(int s){
        score=s;
    }
    void setHealth(int h){
        health=h;
    }
    // getter...
    void getScore(){
        cout<<score<<endl;
    }
    void getHealth(){
        cout<<health<<endl;
    }
};
int main(){
    player aakib;
    aakib.setScore(1037);
    aakib.getScore();
    aakib.setHealth(86);
    aakib.getHealth();
    return 0;
}
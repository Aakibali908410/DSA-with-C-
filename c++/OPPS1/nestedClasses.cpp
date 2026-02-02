#include<iostream>
using namespace std;
class Gun{
    private:
    int ammo;
    int damage;
    int scope;
};

class player{
    private:
    int health;
    int level;
    bool alive;
    Gun gun;
    class helmet{
        private:
        int hp;
        int lev;
        public:
        void setHp(int hp){
            this->hp=hp;
        }
        void setLev(int lev){
            this->lev=lev;
        }
        int getHp(){
            return hp;
        }
        int getLev(){
            return lev;
        }
    };
    
    public:
    // setter
    void setHealth(int health){
        this->health=health;
    }
    void setLevel(int level){
        this->level=level;
    }
    void isalive(bool alive){
        this->alive=alive;
    }
    void setGun(Gun gun){
        this->gun=gun;
    }
    int getHealth(){
        return health;
    }
    int getLevel(){
        return level;
    }
    bool isalive(){
        return alive;
    }
    Gun getGUn(){
        return gun;                                         // isme sudhaar hona hai..
    }
};
int main(){
    player aakib;
    Gun akm;
    aakib.setHealth(87);
    aakib.setLevel(73);
    aakib.isalive(true);
    akm.ammo(180);
    akm.damage(19);
    akm.scope(2);
    Gun awm;
    awm.ammo(15);
    awm.damage(130);
    awm.scope(8);
    cout<<aakib.getHealth()<<endl;
    cout<<aakib.isalive()<<endl;
    

}
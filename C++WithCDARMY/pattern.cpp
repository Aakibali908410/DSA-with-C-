#include<iostream>
using namespace std;
int main(){
    // for(int i=1; i<=5; i++){
    //     for(int j=5; j>=5-i+1; j--){
    //         cout<<j<<" ";
    //     }
    //     cout<<endl;
    // }

    //     for(int i=1; i<=5; i++){
    //         for(int j=1; j<=i; j++){
    //             cout<<j<<" ";
    //         }
    //         cout<<endl;
    //     }
        // for(int i=1; i<=5; i++){
        //     for(int j=1; j<=i; j++){
        //         cout<<char(i+97-1)<<" ";
        //     }
        //     cout<<endl;
        // }

            for(int i=1; i<=10; i+=2){
                for(int k=8; k>=i; k-=2){
                    cout<<"  ";
                }
                //for stars
                for(int j=1; j<=i; j++){
                    cout<<"* ";
                }
 
                cout<<endl;
            }
}
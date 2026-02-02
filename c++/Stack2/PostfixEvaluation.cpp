#include<iostream>
#include<stack>
using namespace std;
int solve(int val1,int val2,char ch){
    if(ch=='+') return val1+val2;
    else if(ch=='-') return val1-val2;
    else if(ch=='*') return val1*val2;
    else return val1/val2;
}
int main(){
    string s="246*8/+3-";
    stack<int> val;

    for(int i=0; i<s.length(); i++){
        //check if integer then push..
        if(s[i]>=48 && s[i]<=57)  val.push(s[i]-48);

        else{  //s[i] is op-> +,-,*,/  
            int val2=val.top();
            val.pop();
            int val1=val.top();
            val.pop();
            int ans=solve(val1,val2,s[i]);
            val.push(ans);
        }

    }
    cout<<val.top()<<endl;
    cout<<2+4*6/8-3;
}
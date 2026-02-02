#include<iostream>
#include<stack>
using namespace std;
string solve(string val1,string val2,char ch){
    string s="";
    s.push_back(ch);
    s+=val1; 
    s+=val2;
    return s;
}
int main(){
    string s="246*8/+3-";
    stack<string> val;

    for(int i=0; i<s.length(); i++){
        //check if integer then push..
        if(s[i]>=48 && s[i]<=57)  val.push(to_string(s[i]-48));

        else{  //s[i] is op-> +,-,*,/  
            string val2=val.top();
            val.pop();
            string val1=val.top();
            val.pop();
            string ans=solve(val1,val2,s[i]);
            val.push(ans);
        }

    }
    cout<<val.top()<<endl;
}
#include<iostream>
#include<stack>
#include<string>
using namespace std;
int priority(char ch){    // priority function..
    if(ch=='-' || ch=='+') return 1;
    else return 2;
}
int solve(int val1,int val2,char ch){   // solve funtion
    if(ch=='+') return val1+val2;
    else if(ch=='-') return val1-val2;
    else if(ch=='*') return val1*val2;
    else if(ch=='/') return val1/val2;
    
}
int main(){
    string s="(2+6)*4/8-3";
    // we need two for slove to this problem...
    stack<int> val;
    stack<char> op;

    for(int i=0; i<s.length(); i++){
        // check if digit then push
        if(s[i]>48 && s[i]<57){
            val.push(s[i]-48);
        }
        else{ // for operator..
            if(op.size()==0) op.push(s[i]);  // checck..if op stack is empty then push..
            else if(s[i]=='(') op.push(s[i]);
            else if(op.top()=='(') op.push(s[i]);
            else if(s[i]==')'){
                while(op.top() != '('){      // fucntion calling for check priority ...
                        //work.
                    char ch=op.top();
                    op.pop();
                    int val2=val.top();
                    val.pop();
                    int val1=val.top();
                    val.pop();
                    int ans=solve(val1,val2,ch);   // fucntion calling for ans..
                    val.push(ans);
                }
                op.pop();
            }

            else if((priority(s[i])) > priority(op.top())) op.push(s[i]);  // check  if  priority of s[i] >  priority of op.top then push..
            else{  /// check priority of s[i]<= priority of op.top then sovve /kaam..
                while(priority(s[i]) <= priority(op.top())){      // fucntion calling for check priority ...
                    char ch=op.top();
                    op.pop();
                    int val2=val.top();
                    val.pop();
                    int val1=val.top();
                    val.pop();
                    int ans=solve(val1,val2,ch);   // fucntion calling for ans..
                    val.push(ans);
                }
                op.push(s[i]);
            }
        }
    }
        while(op.size()>0){   // jab tak op stack empty nahi ho jata... jab tak kamm karte rhoo..
            char ch=op.top();
            op.pop();
            int val2=val.top();
            val.pop();
            int val1=val.top();
            val.pop();
            int ans=solve(val1,val2,ch);
            val.push(ans);
    }
    cout<<val.top()<<endl;
    return 0;
}
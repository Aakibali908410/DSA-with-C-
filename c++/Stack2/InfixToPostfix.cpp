#include<iostream>
#include<stack>
#include<string>
using namespace std;
int priority(char ch){
    if(ch=='+' || ch=='-') return 1;
    else return 2;    // if ch== * or /  
}
string solve(string s1,string s2,char ch){
    // postfix is -> op s1 s2
    string s="";
    s+=s1;
    s+=s2;
    s.push_back(ch);
    return s;
}
int main(){
    string s="jidjiwewjfoij";
    stack<string> st;
    stack<char> op;

    for(int i=0; i<s.length(); i++){
        //check if integer then push..
        if(s[i]>=48 && s[i]<=57)  st.push(to_string(s[i]-48));

        else{
            // check if operator then push
            if(op.size()==0) op.push(s[i]);
            else if(priority(s[i]) > priority(op.top())) op.push(s[i]);
            else{
                while(priority(s[i])<=priority(op.top()) && op.size()>0){
                    // keep working.
                    string s2=st.top();
                    st.pop();
                    string s1=st.top();
                    st.pop();
                    char ch=op.top();
                    op.pop();
                    string ans=solve(s1,s2,ch);
                    st.push(ans);
                }
                op.push(s[i]);
            }

        }
    }
    while(op.size()>0){
        //keep working..
        string s2=st.top();
            st.pop();
            string s1=st.top();
            st.pop();
            char ch=op.top();
            op.pop();
            string ans=solve(s1,s2,ch);
            st.push(ans);
    }
    cout<<st.top()<<endl;
    
}
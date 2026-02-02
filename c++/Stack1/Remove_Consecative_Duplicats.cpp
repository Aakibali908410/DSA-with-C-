#include<iostream>
#include<stack>
#include<algorithm>
using namespace std;
string consecative_duplicate(string s){

    stack<char> st;
    for(int i=0; i<s.length(); i++){
        if(st.size()==0) st.push(s[i]);
        else if(s[i]!=st.top()) st.push(s[i]);
    }
    s="";
    while(st.size()>0){
        s +=st.top();
        st.pop();
    }
    reverse(s.begin(),s.end());
    return s;
}
int main(){
    string s="aabbcgghhjjkbba";
    cout<<s<<endl;
    s=consecative_duplicate(s);
    cout<<s<<endl;

}
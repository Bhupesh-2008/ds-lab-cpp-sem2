#include<iostream>
#include<stack>
#include<string>

using namespace std;

bool check(string s){
    stack<char>st;

    for(int i=0; i<s.length();i++){
        if(s[i]=='('|| s[i]=='{'|| s[i]=='['){
            st.push(s[i]);
        }else{
            if(st.empty()) return false;
            char top=st.top();
            st.pop();
            if((s[i]==')' && top!='(')|| (s[i]=='}' && top!='{')||(s[i]==']'&& top!='[')){
                return false;
            }
        }
    }
    return true;
}

int main(){
    string s;
    cin>>s;

    cout<< check(s);

    return 0;
}
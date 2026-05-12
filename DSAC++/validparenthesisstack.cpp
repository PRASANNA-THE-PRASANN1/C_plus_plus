#include<iostream>
#include<stack>
using namespace std;
bool isvalid(string s){
    int n=s.size();
    stack<char> st;
    bool ans=true;
    for(int i=0;i<n;i++){
        if(s[i]=='{'||s[i]=='('||s[i]=='['){
            st.push(s[i]);
        }
        else if(s[i]==')'){
            if(st.top()=='('){
                st.pop();
            }
            else{
                return false;
            }
        }
        else if(s[i]=='}'){
            if(st.top()=='{'){
                st.pop();
            }
            else{
                return false;
            }
        }
        else if(s[i]==']'){
            if(st.top()=='['){
                st.pop();
            }
            else{
                return false;
            }
        }
    }
}
int main(){
    string s="{";
    if(isvalid(s)){
        cout<<"valid string "<<endl;
    }
    else{

    }
    return 0;
}

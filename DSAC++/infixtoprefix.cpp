#include<iostream>
#include<stack>
#include<algorithm>
using namespace std;
int prec(char c){
    if(c=='^'){
        return 3;
    }
    else if(c=='*'||c=='/'){
        return 2;
    }
    else if(c=='-'||c=='+'){
        return 1;
    }
    else{
        return -1;
    }
}
string infixtoprefix(string s){
reverse(s.begin(),s.end());
stack<char> st;
string str;
for(int i=0;i<s.length();i++){
    if(s[i]>='a'&&s[i]<='z'||s[i]>='A'&&s[i]<='Z'){
        str+=s[i];
    }
    else if(s[i]=='('){
        st.push(s[i]);
    }
    else if(s[i]==')'){
        while(st.top()!='('&&!st.empty()){
            str+=st.top();
            st.pop();
        }
        if(!st.empty()){
            st.pop();
        }
    }
    else{
        while(!st.empty()&&prec(st.top()>=prec(s[i]))){
            str+=st.top();
            st.pop();
        }
    }
}
while(!st.empty()){
    st.pop();
}
}
int main(){
string s={"(a-b/c)*(a/k-l)"};
reverse(s.begin(),s.end());
cout<<s;
}
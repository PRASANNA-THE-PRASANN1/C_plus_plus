#include<iostream>
#include<stack>
using namespace std;
int prec(char c){
    if(c=='^'){
        return 1;
    }
    if(c=='*'||c=='/'){
        return 2;
    }
    if(c=='+'||c=='-'){
        return 3;
    }
}
string infixtopostfix(string s){
    stack<char> st;
    string str;
    for(int i=0;i<s.length();i++){
        if(s[i]>='A'&&s[i]<='Z'||s[i]>='a'&&s[i]<='z') {
            str+=s[i];
    }
    if(s[i]=='('){
st.push(s[i]);
    }
if(s[i]==')'){
    while(!st.empty()&& st.top()!='('){
        str+=st.top();
        st.pop();
    }
    // if(!st.empty()){
    //     st.pop();
    // }

}
else{
    while(!st.empty()&&prec(st.top())>prec(s[i])){
        str+=st.top();
        st.pop();
    }
    st.push(s[i]);
}
}
while(!st.empty()){
    str+=st.top();
    st.pop();
}
return str;
}
int main(){
    cout<<infixtopostfix("(a-b/c)*(a/k-l)");
}
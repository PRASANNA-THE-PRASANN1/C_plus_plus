#include<iostream>
#include<stack>
#include<math.h>
using namespace std;
/*int prefixevaluation(string s){
stack<int> st;
for(int i=s.length()-1;i>=0;i--){
    if(s[i]>='0'&&s[i]<='9'){
st.push(s[i]-'0');
    }
    else{
        int op1=st.top();
        st.pop();
        int op2=st.top();
        st.pop();
        switch (s[i]){
            case '+':
            st.push(op1+op2);
            break;
            case '-':
            st.push(op1-op2);
            break;
            case'*':
            st.push(op1*op2);
            break;
            case'^':
            st.push(pow(op1,op2));
            break;
    }
}
return s[i];
}
        }
int main(){
    string s="98-0*+";
   cout<< prefixevaluation(s);
}*/

#include <iostream>
#include <stack>
#include <cmath>
#include <climits>
using namespace std;
 
bool isOperand(char c)
{
    // If the character is a digit then it must
    // be an operand
    return isdigit(c);
}
 
double evaluatePrefix(string exprsn)
{
    stack<double> Stack;
 
    for (int j = exprsn.size() - 1; j >= 0; j--) {
 
        // Push operand to Stack
        // To convert exprsn[j] to digit subtract
        // '0' from exprsn[j].
        if (isOperand(exprsn[j]))
            Stack.push(exprsn[j] - '0');
 
        else {
 
            // Operator encountered
            // Pop two elements from Stack
            double o1 = Stack.top();
            Stack.pop();
            double o2 = Stack.top();
            Stack.pop();
 
            // Use switch case to operate on o1
            // and o2 and perform o1 Or o2.
            switch (exprsn[j]) {
            case '+':
                Stack.push(o1 + o2);
                break;
            case '-':
                Stack.push(o1 - o2);
                break;
            case '*':
                Stack.push(o1 * o2);
                break;
            case '/':
                Stack.push(o1 / o2);
                break;
            }
        }
    }
 
    return Stack.top();
}
 
// Driver code
int main()
{
    string exprsn = "+9*26";
    cout << evaluatePrefix(exprsn) << endl;
    return 0;
}
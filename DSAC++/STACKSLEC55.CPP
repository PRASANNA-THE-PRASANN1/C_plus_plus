#include<iostream>
#include<stack>
using namespace std;
//reversing a string using stack
//tc o(n),sc o(n)
/*int main(){
    
    string str="prasanna";
    stack<char> s;
    for(int i=0;i<str.length();i++){
        char ch=str[i];
        s.push(ch);
    }
    string ans="";
    while(!s.empty()){
        char ch=s.top();
        ans.push_back(ch);
        s.pop();
    }
    cout<<"ans "<<ans<<endl;
}*/


//pop the middle element of stack
/*void solve(stack<int>&inputstack,int count,int size){
    if(count==size/2){
inputstack.pop();
return;
    }
    int num= inputstack.top();
    inputstack.pop();
solve(inputstack,count+1,size);//recursive
inputstack.push(num);
}
void delmid(stack<int>&inputstack,int N){
int count=0;
solve(inputstack,count,N);
}
int main(){
    stack<int> s;
    int a[]={2,3,4,5,6};
    for(int i=0;i<sizeof(a)/sizeof(a[0]);i++){
        s.push(a[i]);
    }
delmid(s,5);
while(!s.empty()){
    cout<<s.top()<<" ";
    s.pop();
}
}*/


//valid parenthesis
/*bool isvalidparenthesis(string expression){
    stack<char> s;
    for(int i=0;i<expression.length();i++){
        char ch=expression[i];
        //if opening bracket,stack push
        //if close bracket,stacktop check and pop
if(ch=='('|| ch=='{'||ch=='['){
    s.push(ch);
}
else{
    //for closing bracket
    if(!s.empty()){
        char top=s.top();
        if((ch==')')&&top=='('||(ch=='}')&&top=='{'||(ch==']')&&top=='['){
            s.pop();
        }
        else{
            return false;
        }
    }
   else{
    return false;
   } 
}
    }
}
int main(){
    string s="{[]}";
  if(isvalidparenthesis(s)){
cout<<"<balanced";
  }
  else{
    cout<<"no";
  }
}*/


//insert an element at its bottom in a given stack
/*void solve(stack<int>& s,int x){
    if(s.empty()){
        s.push(x);
        return;
    }
    int num=s.top();
    s.pop();
    //recurssive call
    solve(s,x);
    s.push(num);
}
stack<int> pushatbottom(stack<int>& s,int x){
    solve(mystack,x);
    return mystack;
}
int main(){
    stack<int> s;
    int a={2,4,5,6};
    for(int i=0;i<sizeof(a)/sizeof(a[0]);i++){
        s.push(a[i]);
    }
    solve(s,9);
}*/


//reverse stack using recurrsion
/*void insertatbottom(stack<int>&stack,int element){
    if(stack.empty()){
        stack.push(element);
        return;
    }
    int num=stack.top();
    stack.pop();
    insertatbottom(stack,element);
    stack.push(num);
}
void reversestack(stack<int> &stack) {
    //base case
    if(stack.empty()){
        return;
    }
    int num=stack.top();
    stack.pop();
    reversestack(stack);
    insertatbottom(stack,num);
}
int main(){
    stack<int> s;
    int a[]={5,6,7,8};
for(int i=0;i<4;i++){
s.push(a[i]);
}
reversestack(s);
}*/


///sort a stack
/*void sortedinsert(stack<int> &stack,int num){
    if(stack.empty()){
        stack.push(num);
        return;
    }
    int n= stack.top();
  stack.pop();
  sortedinsert(stack,num);
  stack.push(n);
   }

void sortstack(stack<int> &stack){
    if(stack.empty()){
      return;  
    }
    int num=stack.top();
    stack.pop();
    sortstack(stack);
    sortedinsert(stack,num);}
    int main(){
    stack<int> s;
    int a[]={5,6,7,8};
for(int i=0;i<4;i++){
s.push(a[i]);
}
sortstack(s);
for(int i=0;i<4;i++){
    cout<<s.top();
    s.pop();
}
;}*/


//redundant brackets
    

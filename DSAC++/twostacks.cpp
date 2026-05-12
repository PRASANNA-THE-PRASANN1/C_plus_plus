#include<iostream>
using namespace std;
//design a data structure which represents two stacks using a single array
class twostack{
    public:
    int size;
    int top;
    int top2;
    int *arr;
    //initializing twostack
    twostack(int s){
        this->size=s;
        top=-1;
        top2=s;
        arr= new int[s];
    }
    //push in stack1
    void push1(int num){
        //atleast one empty space left
        if(top2-top>1){
            top++;
            arr[top]=num;
        }
        else{
            cout<<"stack overflow";
        }
    }
void push2(int num){
    if(top2-top>1){
top2--;
    }
    else{
        cout<<"stack over flow";
    }
}
int pop1(){
    if(top>=0){
        int ans=arr[top];
        top--;
        return ans;
    }
    else{
        return -1;
    }
}
int pop2(){
    if(top2<size){
int ans=arr[top2];
top2++;
return top2;
    }
    else{
        return -1;
    }
}
};
int main(){
    twostack st(6);
    st.push1(1);
    st.push1(2);
    cout<<st.pop1();

}
#include<iostream>
using namespace std;
//drawback of queque using array,space is not used efficiently,hence apply circuar q
int q[5];
int front=-1;
int back=-1;
void enqueue(int element){
    if((back+1)%5==front){
        cout<<"queue overflow";
    }
    else if(front==-1 && back==-1){
        front=0;
        back=0;
        q[back]=element;
    }
    else if(back==(back+1)%5){
        q[back]=element;
    }
}
void dequeue(){
    if(front==-1&&back==-1){
        cout<<"q is empty";
    }
   else if(front==back){
    cout<<"deleted element is"<<q[front];
        front=-1;
        back=-1;
    }
    else if(front=4){
        front=0;
}
    else{
cout<<"deleted element"<<q[front];
    }
}
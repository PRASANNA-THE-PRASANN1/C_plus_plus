//singly linked list
#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node(int d){
        data=d;
        next=nullptr;
    }
    node(int d,node* next1){
        data=d;
        next=next1;
    }
};
void insertatbegining(node* &head,int d){
    node* temp=new node(d);
    temp->next=head;
    head=temp;
}
void insertatend(node* &tail,int d){
node* temp=new node(d);
tail->next=temp;
tail=tail->next;
}
void insertatposition(node* &head,node* &tail,int position,int d){
if(position==1){
    insertatbegining(head,d);
    return;
}
node* temp=head;
int co=1;
while(co<position-1){
    temp=temp->next;
    co++;
}
//creating a node for last position
if(temp->next==nullptr){
    insertatend(tail,d);
    co++;
}
//creating a node for d
node* nodetoinsert=new node(d);
nodetoinsert-> next=temp->next;
temp->next=nodetoinsert;
}

void deletenode(int position,node* &head){
    if(position==1){
        node* temp=head;
        head=head->next;
        delete temp;
    }
    else{
        node* curr=head;
        node* prev=nullptr;
        int count=1;
        while(count<=position){
            prev=curr;
            curr=curr->next;
            count++;
        }
        prev->next=curr->next;
        delete curr;
    }
}
void printandlength(node* &head){
    node* temp=head;
    int co=0;
while(temp!=nullptr){
    cout<<temp->data<<"->";
temp=temp->next;
co++;
}
cout<<endl;
cout<<co;
}
int main(){
    node* node1=new node(5);
    node* head=node1;
    node* tail=node1;
    insertatbegining(head,4);
    insertatend(tail,6);
    insertatposition(head,tail,3,7);
    printandlength(head);
    //deletenode(3,head);
}
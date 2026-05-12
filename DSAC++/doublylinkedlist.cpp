#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* prev;
    node* next;
    //constructor
    node(int d){
        this->data=d;
        this->prev=nullptr;
        this->next=nullptr;
    }
};
//traversing a linked list
void print(node* head){
    node* temp=head;
    while(temp !=nullptr){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}//length of linked list
int getlength(node* head){
    int len =0;
    node* temp=head;
    while(temp!=nullptr){
        len++;
        temp=temp->next;
    }
    return len;
}
void insertathead(node* &head,int d){
    node* temp=new node(d);
    temp->next=head;
    head->prev=temp;
    head=temp;

}
void insertatposition(node* &tail,node* &head,int position,int d){
    if(position==1){
        insertathead(head,0);
        return;
    }
    node* temp =head;
    int count=1;
    while(count<position-1){
        temp=temp->next;
        count++;
    }
    if(temp->next==nullptr){
        insertattail(tail,d);
        return;
    }
    node* nodetoinsert=new node(d);
    nodetoinsert->next=temp->next;
    temp->next->prev=nodetoinsert;
    temp->next=nodetoinsert;
    nodetoinsert->prev=temp;
}
void insertattail(node* &tail,int d){
    node* temp=new node(d);
    tail->next=temp;
    temp->prev=tail;

}

int main(){
    node* node1=new node(5);
    node* head=node1;
    node*tail=node1;
    print(head);
    cout<<getlength(head)<<endl;
    insertathead(head,4);
    print(head);
    insertattail(tail,10);
    print(head);
    insertatposition(tail,head,2,100);
    print(head);
}
#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node(int data){
        this->data=data;
        this->next=nullptr;
    }
};
/*node* reversell(node *head){
    if(head==nullptr||head->next==nullptr){
        return head;
    }
    node* prev=nullptr;
    node* curr=head;
    node* forward=nullptr;
    while(curr!=nullptr){
       forward=curr->next;
       curr->next=prev;
       prev=curr;
       curr=forward;
    }
    return prev;
}
void print(node* &head){
    node* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
int main(){
    node* node1=new node(5);
    node* head=node1;
    head->next= new node(6);
    head->next->next=new node(7);
    print(head);
   reversell(head);
print(head);
}*/

void reversell(node* &head,node* curr,node* prev){
    if(curr==nullptr){
        head=prev;
        return;
    }
    node* forward=curr->next;
    reversell(head,forward,curr);
    curr->next=prev;
}
void print(node* &head){
    node* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
int main(){
    node* node1=new node(5);
    node* head=node1;
    head->next= new node(6);
    head->next->next=new node(7);
    print(head);
   reversell(head,head,nullptr);
print(head);}
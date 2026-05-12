#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node(int d){
        this->data=d;
        this->next=nullptr;
    }
};
/*int length(node* head){
    int len=0;
    while(head!=nullptr){
        len++;
        head=head->next;
    }
    return len;
}

node* findmiddle(node* &head){
    int len=length(head);
    int ans=(len/2);
    node* temp=head;
    int count=0;
    while(count<ans){
        temp=temp->next;
        count++;
    }
    return temp;
}
void print(node* &head){
    node* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}
int main(){//glt sa hora h,findmiddle ko output me kese laye
    node* node1=new node(5);
    node* head=node1;
    head->next=new node(6);
    head->next->next=new node(7);
    cout<<findmiddle(head);
    print(head);

}*/
node* getmiddle(node* &head){
    if(head==nullptr||head->next=nullptr){
        return head;
    }
  if(head->next->next==nullptr){
    return head->next;
  }
  node* slow=head;
  node* fast=head->next;
  while(fast!=nullptr){
    fast=fast->next;
  }
  slow=slow->next;
}
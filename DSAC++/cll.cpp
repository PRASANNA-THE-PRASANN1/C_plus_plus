#include<iostream>
using namespace std;
class node{public:
    int data;
    node* next;
    node(int d){
        this->data=d;
        this->next=nullptr;
    }
    ~node(){
        int value=this->data;
        if(this->next!=nullptr){
            delete next;
            this->next=nullptr;
        }
    }
};

void insertnode(node* &tail,int element,int d){
    //empty list k liye
    if(tail==nullptr){
        node* newnode=new node(d);
        tail=newnode;
        newnode->next=newnode;
    }
    //non empty lsit k liye
    else{
        node* curr=tail;
        while(curr->data!=element){
            curr=curr->next;
        }
        node* temp=new node(d);
        temp->next= curr->next;
        curr->next=temp;
    }
}
void deletenode(node* &tail,int value){
    if(tail==nullptr){
        return;
    }
    else{
        node* prev=tail;
        node* curr=prev->next;
        while(curr->data!=value){
            prev=curr;
            curr=curr->next;
        }
        prev->next=curr->next;
        //1nodelist
        if(curr==prev){
tail==nullptr;}
//>=2 node
if(tail==curr){
    tail=prev;
}
        
        curr->next=nullptr;
        delete curr;
        
    }
}
void print(node* tail){
    node* temp=tail;
    while(tail->next!=temp){
        cout<<tail->data<<" ";
        tail=tail->next;
    }
}
int main(){
    node* tail=nullptr;
    insertnode(tail,5,3);
    print(tail);
}

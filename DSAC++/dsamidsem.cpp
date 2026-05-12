#include<iostream>
using namespace std;
//program forn insertion of element in ll arranged in ascending order with recurssion
/*class node{ public:
    int data;
    node* next;
    node(int d){
        data=d;
        next=nullptr;
    }
    friend void insertsorted();
};
void insertsorted(int value,node* current){
if(current->next==nullptr||value<current->next->data){
    node* newnode=new node(value);
    newnode->next=current->next;
    current->next=newnode;
}
else{
    insertsorted(value,current->next);
}
}
void print(node* &head){
    node* current=head;
while(current!=nullptr){
    cout<<current->data<<"->";
    current=current->next;
}
}
int main(){
    node *node1=new node(5);
    node* head=node1;
    insertsorted(2,node1);
print(head);
 insertsorted(6,node1);
}*/


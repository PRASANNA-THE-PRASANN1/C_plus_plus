#include<iostream>
using namespace std;
 class node{
    public:
    int data;
    node* left;
    node* right;
    node(int val){
data=val;
left=nullptr;
right=nullptr;
    }
 };
 class bst{
public:
node* root;
node* insert(node* root,int val){
    if(root==nullptr){
        return new node(val);
    }
    if(val<root->data){
        root->left=insert(root->left,val);
    }
    if(val>root->data){
        root->right=insert(root->right,val);
    }
    return root;
}
node* minode(node* root){
node* current=root;
while(current&&current->left!=nullptr){
    current=current->left;
}
return current;
}
node* deletion(node* root,int val){
    if(root==nullptr){
        return root;
    }
    if(val<root->data){
        root->left=deletion(root->left,val);
    }
    if(val>root->data){
        root->right=deletion(root->right,val);
    }
    else{
        if(root->left==nullptr){
            node* temp=root->right;
            
        }
    }
}
 };
#include<iostream>
using namespace std;
struct node{
    int data;
    node* left;
    node* right;
    node(int val){
        data=val;
        left=nullptr;
        right=nullptr;
    }
};
int count=0;
class tree{
    public:
    node* root;
    node* insert(node* root,int val){
        if(root==nullptr){
            return new node(val);
        }
        if(val<root->data){
            root->left=insert(root->left,val);
        }
        else if(val>root->data){
            root->right=insert(root->right,val);
        }
    }
    node* deletion(node* root,int  val){
        if(val=root->data){
            delete root;
        }
        if(root==nullptr){
            return root;
        }
        if(val<root->data){
            root->left=deletion(root->left,val);
        }
        if(val>root->data){
            root->right=deletion(root->right,val);
        }
        else{//1child
        if(root->left==nullptr){
            node* temp=root->right;
            delete root;
            return temp;
        }
        else if(root->right==nullptr){
            node* temp=root->left;
            delete root;
            return temp;
        }
        //2child
node* temp=minode(root->right);
root->data=temp->data;
root->right=deletion(root->right,temp->data);
return root;
    }

    }
   node* minode(node* n){
    node* current=n;
    while(current&&current->left!=nullptr){
        current=current->left;
    }
    return current;
   }
//traversal
void inordertraverse(node* root){
    if(root!=nullptr){
        count++;
        inordertraverse(root->left);
        cout<<root->data<<" ";
        inordertraverse(root->right);
    }
}
void preorder(node* root){
    if(root!=nullptr){
        cout<<root->data<<" ";
        preorder(root->left);
        preorder(root->right);
    }
}
void postorder(node* root){
    if(root!=nullptr){
        postorder(root->left);
        postorder(root->right);
        cout<<root->data<<" ";
    }
}
   };
   int main(){

   }
#include<iostream>
using namespace std;
struct node{
    int val;
    struct node* left;
    struct node* right;
    int height;
};
int height(struct node* n){
    if(n==nullptr){
        return 0;
    }
    return n->height;
}
struct node* createnode(int val){
    struct node* n=(struct node*)malloc(sizeof(struct node));
    n->val=val;
    n->left=nullptr;
    n->right=nullptr;
    n->height=1;//node is initially added at leaf
    return n;
}
int balancefactor(struct node* n){
    if(n==nullptr){
        return 0;
    }
    return height(n->left)-height(n->right);
}
struct node* rightrot(struct node* y){  // y     r      x
    struct node* x=y->left;         //  x/ \t3  ->   t1/\y
    struct node* t2=x->right;     // t1/\t2       <-     t2 /\t3
    x->right=y;                              //     l
    y->left=t2;
    y->height=max(height(y->right),height(y->left))+1;
    x->height=max(height(x->right),(x->left))+1;
    return x;
}
struct node* leftrot(struct node* x){
    struct node* y=x->right;
    struct node* t2=y->left;
    y->left=x;
x->right=t2;
    y->height=max(height(y->right),height(y->left))+1;
    x->height=max(height(x->right),height(x->left))+1;
    return y;
}
struct node* insert(struct node* node,int val){
    if(node==nullptr){
        return(createnode(val));
    }
    if(val<node->val){
        node->left=insert(node->left,val);
    }
    else if(val>node->val){
        node->right=insert(node->right,val);
    }
    else{
    return node;}
    //updating height of new nodes ancestor
    node->height=1+max(height(node->left),height(node->right));
    //balance factor check krege ancestor nodes ka
    int bf= balancefactor(node);
    //left left case
    if(bf>1&&val<node->left->val){
rightrot(node);
    }
    //right right case
    if(bf<-1&&val>node->right->val){
        leftrot(node);
    }
    //left right case
    if(bf>1&&val>node->left->val){
        node->left=leftrot(node->left);
        rightrot(node);
    }
    //right left case
    if(bf<-1&&val<node->right->val){
        node->right=rightrot(node->right);
        leftrot(node);
    }
}
void preorder(node* root){
    if(root!=nullptr){
        cout<<root->val<<" ";
        preorder(root->left);
        preorder(root->right);
    }
}
void postorder(node* root){
    if(root!=nullptr){
        postorder(root->left);
        postorder(root->right);
        cout<<root->val<<" ";
    }
}
void inorder(node* root){
    if(root!=nullptr){
        inorder(root->left);
        cout<<root->val<<" ";
        inorder(root->right);
    }
}
bool search(node* n,int v){
    if(n==nullptr){
        return false;
    }
    if(n->val==v){
        return true;
    }
    if(n->val<v){
        return search(n->right,v);
    }
    if(n->val>v){
        return search(n->left,v);
    }
   void nodesatlevel(struct node* root,int level){
    if(root==nullptr){
 cout<<"khali";
    }
    else if(level==0){
        cout<<root->data<<" ";
    }
    else if(level>0){
        nodesatlevel(root->left,level-1);
        nodesatlevel(root->right,levrl-1);
    }
   }
   void levelorder(struct node* root){
    if(root==nullptr){
        cout<<"kchni"<<endl;
    }
    int h=height(root);
    for(int i=0;i<h;i++){
        nodesatlevel(root,i);
        cout<<endl;
    }
   }
   node* minvalnode(node* n){
    node* current=n;
    while(current->left!=nullptr){
        current=current->left;
        return current;
    }
   }
   
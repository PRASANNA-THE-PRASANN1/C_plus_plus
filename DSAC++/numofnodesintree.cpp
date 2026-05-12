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
 int getNodeCount() {
        return count;
    }

   };
   int main(){
   cout << "PRASANNA SAXENA 0901AM231045" << endl;
    tree t;
    int ch;
    cout << "1.add node" << endl;
    cout << "2.Delete" << endl;
    cout << "3.Traversal" << endl;
    cout << "4.Get Node Count" << endl;
    cout << "5.Exit" << endl;
    do {
        cout << "\nEnter Choice: ";
        cin >> ch;
        switch (ch) {
        case 1:
            cout << "enter the element:";
            int x;
            cin >> x;
            t.root = t.insert(t.root, x);
            break;
        case 2:
            int y;
            cout << "enter the element to delete:";
            cin >> y;
            t.root = t.deletion(t.root, y);
            break;
        case 3:
            cout << "Inorder Traversal: ";
            t.inordertraverse(t.root);
            cout << endl;
            break;
        case 4:
            cout << "Number of nodes in the tree: " << t.getNodeCount() << endl;
            break;
        case 5:
            break;
        default:
            cout << "Wrong choice entered" << endl;
        }
    } while (ch != 5);
}
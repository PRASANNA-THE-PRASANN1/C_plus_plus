#include<iostream>
#include<algorithm>
using namespace std;
    
    class node{
        public:
        int data;
        node* next;
        node(int d){
            data=d;
            next=nullptr;
        }
    };
void insert(node* &head,int val){
 node* temp=head;
 while(temp->next){
    temp=temp->next;
 }
 node* n=new node(val);
 temp->next=n;
}

// void searchll(int n,node* &head,int p){
// node* temp=head;
// int count=1;
// while(temp->data!=n && count<p){
//      temp=temp->next;
//      count++;
// }
// if(count==p-1 && temp->data!=n){
//     cout<<"sorry";
//     return;
// }
// cout<<"found:"<<temp->data;
// }

void searchll(int n, node* head,int x) {
    node* temp = head;
    int position = 1;

    while (temp != nullptr) {
        if (temp->data == n) {
            cout << "Element found in linked list at position: " << position << endl;
            return;
        }
        temp = temp->next;
        position++;
    }
    cout << "Element not found in linked list." << endl;
}

void searcharr(int n,int ar[],int s){
    int start = 0;
    int end = s - 1;

    while (start<=end){
        int mid=start+(end-start)/2;
        if(ar[mid]==n){
            cout<<"Element found in array at index: "<< mid<<endl;
            return;
        }
        if(ar[mid] > n) {
            end = mid - 1;
        }else {
            start = mid + 1;
        }
    }
    cout << "Element not found in array." << endl;
}

int main(){
    int n;
    cout<<"enter size of array:";
    cin>>n;
    cout<<endl;
int a[n];
for(int i=0;i<n;i++){
    cout<<"enter element of arr:";
    cin>>a[i];
}
int s=sizeof(a)/sizeof(a[0]);
sort(a,a+s);
int x;
cout<<"element to be searched:";
cin>>x;
searcharr(x,a,n);

//ll
node* head=new node(a[0]);
for(int i=1;i<n;i++){
    insert(head,a[i]);
}
searchll(x,head,n);
}
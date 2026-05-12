#include<iostream>
using namespace std;
int main(){
   int ar[5]={5,3,1,4,2};
    int n=5;
for(int i=0;i<n;i++){
    cout<<ar[i]<<" ";
}
cout<<endl;
for(int i=0;i<n;i++){
    int j=i;
    while(j>=1 && ar[j]<ar[j-1]){
        swap(ar[j],ar[j-1]);
        j--;
    }
}
for(int i=0;i<n;i++){
    cout<<ar[i]<<" ";
}
/*tc,best case O(n)
worst case O(n^2)*/
}/*
int main(){
    int n;
    cout<<"enter size:";
    cin>>n;
    int a[n];
    for(int i=1;i<n;i++){
        cin>>a[i];
    }
    for(int i=1;i<n;i++){
        int temp=a[i];
        for(int j=i-1;j>=0;j--){
            if(a[j]>temp){
                a[j+1]=a[j];
            }
            else{
                break;
            }
        }
        a[j+1]=temp;
    }
}*/
int main(){
    int ar[5]={5,3,1,4,2};
    int n=5;
    for(int i=0;i<n;i++){
        int min=ar[i];
        for(int j=i+1;j<n;j++){
            if(ar[j]<ar[i]){
                swap(ar[i],ar[j]);
            }
        }
    }
}
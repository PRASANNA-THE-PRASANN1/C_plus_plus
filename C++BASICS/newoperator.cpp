#include<iostream>
#include<stdlib.h>
using namespace std;
int main(){
    int n,*p,i;
    cout<<"no. of int";
    cin>>n;
    p=new int[n];
    for(i=0;i<n;i++){
        cout<<"enter value "<<*(p+i);
        cin>>*(p+i);
    }
    for(i=0;i<n;i++){
        cout<<"values are ";
        cout<<*(p+i);
    }
    delete p;
}
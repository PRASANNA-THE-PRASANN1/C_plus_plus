#include<iostream>
#include<stdlib.h>
using namespace std;
int main(){
    int n,*p,i;
    cout<<" no. of int ";
    cin>>n;
    p=(int *)malloc(n*sizeof(int));
    for(i=0;i<n;i++){
        cout<<"enter"<<i+1<<"integer";
        cin>>*(p+i);

    }
    cout<<" values re ";
    for(i=0;i<n;i++){
        cout<<*(p+i);
    }
    free(p);
}
/*#include<iostream>
using namespace std;
int main(){
    /*change odd paces to even places
    int a[]={3,4,5,1,0,6,7,8,9,2};
    for(int i=0;i<10;i+=2){
        int temp=a[i];
        a[i]=a[i+1];
        a[i+1]=temp;
    }
    for(int i=0;i<10;i++){
        cout<<a[i];
    }
    return 0;
}*//*
int a[]={0,2,4,5,6};
for(int i=0;i<5;i++){
    int temp=a[i];
    a[i]=a[5-i];
    a[5-i]=temp;
}
for(int i=0;i<5;i++){
    cout<<a[i];
}
return 0;}*/

#include <iostream>

using namespace std;
/*swapping using reference*/

/*void swap(int *,int *);

int main(){
    int p,q;
    swap(&p,&q);
    cout<<"changed p "<<p<<endl;
    cout<<"changed q "<<q;
    return 0;
}
void swap(int *num1,int *num2){
    cin>>*num1;
    cin>>*num2;
    int temp=*num1;
    *num1=*num2;
    *num2=temp;
}*/
/*sum of digits of number entered*/
/*
#include<iostream>/*doubt*/
using namespace std;
int sum(int);
int main(){
    int n;
    cout<<"enter number"<<endl;
    cin>>n;
    cout<<sum(n);
    return 0;
}
int sum(int n){
    int r,x;
    r=n%10;
    x=r+sum(n/10);
    return x;


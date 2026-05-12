#include<iostream>
using namespace std;
int fibo(int);
int main(){
    int number,n=0;
    cout<<"enter number ";
    cin>>number;
    for(int i=0;i<number;i++){
       cout<<fibo(n);
       n++;
    }
    return 0;
}
int fibo(int n){
    if(n==0||n==1){
        return n;
    }
    else{
        return(fibo(n-1)+fibo(n-2));
    }
}
#include<iostream>
using namespace std;
int isprime(int a){
    for(int i=2;i<a;i++){
        if(a%i==0){
            return 0;
        }

    }return 1;
        }
    

void process(int a[],int size,int b[]){
    int i,j=0;
    for(i=0;i<size;i++){
        if(isprime(a[i])){
            b[j]=a[i];
            j++;
        }
    }
}
int main(){
    int a[]={2,3,8,7,5,10};
   int b[6]={0};
   process(a,6,b);
    for(int i=0;b[i]!=0&&i<6;i++){
        cout<<b[i]<<" ";
    }
}
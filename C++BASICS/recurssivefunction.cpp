#include<iostream>
using namespace std;
int factorial(int);
int main(){
    int n;
    cin>>n;
    cout<<factorial(n);
    return 0;
}
int factorial(int f){
    int x;
    if(f==1){
        return 1;
    }
f=f*factorial(f-1);
return f;
}
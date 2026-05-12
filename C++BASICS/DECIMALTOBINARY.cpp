#include<iostream>
#include<math.h>
using namespace std;
int main(){
int n,i=0;
int ans=0;
cout<<"enter no. ";
cin>>n;
while(n!=0){
    int bit=n&1;
    ans=ans+(bit*pow(10,i));
    n>>1;
    i++;
}
cout<<ans;
}
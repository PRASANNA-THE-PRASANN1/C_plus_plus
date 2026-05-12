#include <iostream>

using namespace std;

int main()
{
    int i,j,p[5],temp;
    for(i=0;i<5;i++){
        cin>>p[i];
    }
    for(i=0;i<5;i+=2){
if(i+1<5){
            temp=p[i];
            p[i]=p[i+1];
            p[i+1]=temp;
        }}
        for(i=0;i<5;i++){
        cout<<p[i];
        }
        return 0;}

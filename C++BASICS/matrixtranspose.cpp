#include<iostream>
using namespace std;
int main(){
int a[2][2],b[2][2],t[2][2];
for(int i=0;i<2;i++){
    for(int j=0;j<2;j++){
        cout<<"enter a ";
        cin>>a[i][j];
    }
}   
for(int i=0;i<2;i++){   
    for(int j=0;j<2;j++){
        b[i][j]=a[j][i];
    }
}
for(int i=0;i<2;i++){
    for(int j=0;j<2;j++){
        cout<<b[i][j]<<" ";
    }
    cout<<endl;
}
}
#include<iostream>
using namespace std;
int main(){
    int a1[2][3],a2[2][3],c[2][3];
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            cin>>a1[i][j];
        }
    }
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            cin>>a2[i][j];
        }
    }
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            c[i][j]=a1[i][j]+a2[i][j];
        }
    }
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            cout<<c[i][j];
           cout<<endl;
        }
    }
}
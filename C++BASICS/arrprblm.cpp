#include<iostream>
using namespace std;
int repeat(int p[],int size ){
    for(int i=0;i<size;i++){
        for(int j=0;j<size;j++){
            if(p[i]==p[j]){
                return 1;
            }
        }

    }
}
void arr(int a[],int size,int b[]){
    int i,j=0;
    for(i=0;i<size;i++){
        if(repeat(a[i])){
            b[j]=a[i];
            j++;
        }

    }
}
int main(){
    int a[3]={1,2,1,3,};
    int b[3]={-1,-1,-1,-1};
    arr(a,3,b);
    for(int i=0;b[i]!=0;i++){
        cout<<b[i];
    }
    return 0;
    
}

#include<iostream>
using namespace std;
int main(){
    int temp,a[4];
for(int i=0;i<4;i++){
    cin>>a[i];
}
for (int j=0;j<4;j++){
    for(int k=0;k<4-j-1;k++){
        if(a[k]<a[k+1]){
            temp=a[k];
            a[k]=a[k+1];
            a[k+1]=temp;
        }
    }
}
for(int p=0;p<4;p++){
    cout<<a[p];
}
    return 0;
}
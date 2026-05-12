#include<iostream>
#include<cstring>
using namespace std;
void reverse(char p[]){
    for(int i=0;i<strlen(p)/2;i++){
        char temp=p[i];
        p[i]=p[strlen(p)-i-1];
        p[strlen(p)-i-1]=temp;
    }
}
int ispalindrome(char p[]){
    char n[strlen(p)+1];
    strcpy(n,p);
    reverse(p);
    if(p==n){
        return 1;
    }
    else{
        return 0;
    }

}
int main(){
    char s[]="aba";
    cout<<ispalindrome(s);
}
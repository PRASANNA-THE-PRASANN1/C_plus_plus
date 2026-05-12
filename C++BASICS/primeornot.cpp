/*#include<iostream>
using namespace std;
int main(){
    int n,i=2;
    cin>>n;
    for(i=2;i<=n-1;i++){
        if(n%i==0){
            cout<<"not prime";
        }
    }
    cout<<"prime";
     return 0;}*/

     //n prime no. by user
     #include<iostream>
     using namespace std;
     bool isprime(int n){
        for(int i=2;i<=n-1;i++){
            if(n%i==0){
                return false;
            }
        }
        return true;
     }
     int main(){
        int num;
        cin>>num;

        for(int i=2;i<=num;i++){
            if(isprime(i)){
                cout<<i;
            }
     }
     return 0;
     }
   
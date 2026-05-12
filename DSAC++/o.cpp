#include<iostream>
using namespace std;
int countGoodNumbers(long long n) {
       int count=1;
       if(n%2==0){
        for(int i=n-1;i>=0;i--){
            if(i%2==0){
                count = count*5;
            }
            else{
                count=count*4;
            }
        }
        return count;
       }
else{
    for(int i=n-1;i>=0;i--){
        if(i%2==0){
            count=count*5;
        }
        count=count*4;
    }
    return count;
}
    }

int main(){
    cout<<countGoodNumbers(1);
}
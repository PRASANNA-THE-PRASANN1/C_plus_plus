#include<iostream>
using namespace std;
int main(){
  /* 
  1
  1 3
  1 3 5
  int n;
   cin>>n;
   for(int i=1;i<=n;i++){
    for(int j=1;j<=2*i-1;j+=2){
        cout<<j<<" ";
    }
    cout<<endl;
   }*/
   /*a
     a b 
     a b c
   int n;
   cin>>n;
   for(int i=0;i<=n;i++){
    for(int j=1;j<=i;j++){
        cout<<(char)(j+96)<<" ";
    }cout<<endl;
   }*/
  /*A
    A B
    A B C int n;
   cin>>n;
   for (int i=0;i<=n;i++){
    for(int j=1;j<=i;j++){
        cout<<(char)(j+64)<<" ";
    }
    cout<<endl;
   }
   */
 /*int n;
 cin>>n;
 int mid=n/2 + 1;

for(int i=1;i<=n;i++){
    for(int j=1;j<=n;j++){
        if(i==mid || j==mid){
            cout<<"*";}
            else{
                cout<<" ";
            }
        }
       cout<< endl;
    }*/
   /* int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==j||i+j==n+1){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }*/
    /*
    1
    2 3
    4 5 6
    int n;
    cin>>n;
    int k=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<k;
            k++;
        }
        cout<<endl;
    }*/
      /* 1
       01
       101
//        0101*/
//#include<iostream>
//          int n;
//         cin>>n;
//         int a=5;
//         for(int i=1;i<=n;i++){
//             if(i%2!=0) a=1;
//             else a=0;
//             for(int j=1;j<=i;j++){
//                 cout<<a;
//                 if(a==1) a=0;
//                 else a=1;
//             }
//             cout<<endl;
//         }


//     return 0;
// }
#include<iostream>
using namespace std;
int main(){
    int n=5;
    for(int i=1;i<=5;i++){
        for(int j=5;j>=1;j--){
            cout<<"*"<<" ";
        
        }
        cout<<endl;
    }
}
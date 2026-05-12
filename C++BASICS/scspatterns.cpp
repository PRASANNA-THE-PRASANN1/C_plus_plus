#include<iostream>
using namespace std;
//inverted half pyr
// int main(){
//     int n=5;
//     for(int i=5;i>=1;i--){
//         for(int j=1;j<=i;j++){
//             cout<<"*"<<" ";
        
//         }
//         cout<<endl;
//     }
// }

//inverted half hollow pyr
// int main(){
//      int n=5;
//       for (int row = 0; row<n; row++){
//  for (int col = 0; col<n-row; col++){
//  if (col==0||col==n-row-1||row==0){
//  cout<<"*";
//  }
//  else{
//  cout<<" ";
//  }
//  }
//  cout<<endl;
//  }
    
//  }

//full pyramind
// int main(){
//     int n=5;
//     for(int i=0;i<n;i++){
//         for(int j=1;j<=n-i;j++){
//             cout<<"  ";
//         }
//         for(int j=0;j<2*i+1;j++){
//             cout<<"*"<<" ";
//         }
//         cout<<endl;
//     }
// }

//inverted pyramind
// 

//numeric half pyr
// int main(){
//     int n=5;
//     for(int i=5;i>0;i--){
//         for(int j=1;j<=i;j++){
//             if (i==5||i==1||j==1||j==i)
//             {
//             cout<<j<<" ";
//             }
//             else{
//                 cout<<"  ";
//             }
//         }
//         cout<<endl;
//     }
// }

//numeric full
//imp
// int main(){
// int n=5;
// for(int i=1;i<=n;i++){
//     for(int j=1;j<=n-i;j++){
//         cout<<"  ";
//     }

//     for(int j=i;j<=2*i-1;j++){
// cout<<j<<" ";
//     }
//     for(int j=2*i-2;j>=i;j--){
//         cout<<j<<" ";
//     }
//     cout<<endl;
// }
// }

//numeric pyramid
// int main(){
//     int n=5;
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n-i;j++){
//             cout<<"  ";
//         }
//         for(int j=1;j<=i;j++){
//             if(i==n||j==1||j==i){
//             cout<<j<<"  ";}
        
//         else{
//             cout<<"  ";
//         }
//         }
//         cout<<endl;
//     }
// }
#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int tot=n*(n+1)/2;
int count=tot;
int ar[n][n];
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        ar[i][j]=0;
    }
}
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        if(i%2==0){
           if(j==i||j==i-2||j==i-4){
            ar[i][j]=count;
            count--;
           }
          
        }
        if(i%2!=0){
          if(j==i-1||j==i-3||j==i-5){
          int extra=count-(n-i-1);
            ar[i][j]=extra;
       extra++;
           }
        }

    }
}
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        if(ar[i][j]!=0){
cout<<ar[i][j]<<" ";
        }
}
cout<<endl;
}
}
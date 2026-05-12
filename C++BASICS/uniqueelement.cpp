//  #include<iostream>
//  using namespace std;

// int main()
// {int i,j;
// int ans=0;
// int a[4];
// for(int i=0;i<4;i++){
//     cin>>a[i];
// }
// for(int i=0;i<4;i++){
//     ans=ans^a[i];
// }
//     if(ans!=0){
//         cout<<a[i];}
//         else{
//             cout<<"no unique elemnt";
//         }


//  return 0;

//     }
// #include<iostream>
// using namespace std;
// int unique(int arr[],int size){
//       int p=0;
//      for(int i=0;i<size;i++){
         
//           p=p^arr[i];
//      }
//      return p;
// }
// int main(){
//      int arr[5]={5,4,3,2,2};
//      cout<<unique(arr,5);
//      return 0;
// }

/*Given an array of doubles. Write a function in C++ that rounds the double values as per convention, and then segregates them into two arrays one for even and one for odd values. The output should display the size of the given array and the sizes and values of the even and odd arrays. Also, try to optimise this code.*/
#include<iostream>
using namespace std;
void evenodd(int a[],int size){
     int even[size];
     int odd[size];
     int counte=0,counto=0;
     for(int i=0;i<size;i++){
          if(a[i]%2==0){
               even[counte]=a[i]; 
               counte++;  
          }
          else{
               odd[counto]=a[i];  
               counto++; 
          }
     }
     cout<<"the new array of even number is :"<<endl;
     for(int i=0;i<counte;i++){
          cout<<even[i]<<" ";
     }
     cout<<endl;
     cout<<"the new array of odd number is: "<<endl;
     for(int i=0;i<counto;i++){
          cout<<odd[i]<<" ";
     }
}
int main(){

     double arr[]={3.67,8.92,7.99,6.23,4.67};
     int p=0;
     int size=sizeof(arr)/sizeof(arr[0]);
     int arr2[size];
     for(int i=0;i<size;i++){
     p=int(arr[i]);
      cout<<"the value of p :"<<p<<endl;
     // cout<<"the value of arr are :"<<arr[i]<<endl;
     double y;
     y=arr[i]-p;
     // cout<<"value of y: "<<y<<endl;
     if(y>=0.50){
          p=p+1;
         arr2[i]=p;
     }
     else{
          arr2[i]=p;
     }
     }
     cout<<"new array: "<<endl;
     for(int j=0;j<size;j++){
          cout<<arr2[j]<<" ";
     }
     cout<<endl;
     evenodd(arr2,5);
     return 0;
}
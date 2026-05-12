#include <iostream>
using namespace std;
  void getproduct(int n1,int n2,int *result){
      *result=n1*n2;
  }
  int main(){
      int n1,n2,product;
      cin>>n1>>n2;
      getproduct(n1,n2,&product);
      cout<<product;
      return 0;
      
      
  }
// #include <iostream>
// using namespace std;
//  void prime(int m,int n)
//  {
// for(int i=m;i<=n;i++)
// {   int c=1;
//     for(int j=2;j<i;j++)
//     {
//         if(i%j==0)
//         c++;
// }
// if(c==1)
// cout<<i<<endl;
// }
// }
    
// int main()
// {
//     int  p,q;
//     cout<<"enter p:";
//     cin>>p;
//     cout<<"enter q:";
//         cin>>q;
//     cout<<"prime numbers: "<<endl;
// prime(p,q);
//     return 0;
// }
#include<iostream>
using namespace std;
void swap(int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}
int main(){
    int a=5;
    int b=6;
    swap(a,b);
    cout<<a<<" "<<b;
}
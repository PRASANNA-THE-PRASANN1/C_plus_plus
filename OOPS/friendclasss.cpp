#include<iostream>
using namespace std;
//forward declratn of complex lass qki it  is used below in calculator,compilor ko error na lgge jb complex ca;culator me use ho
class complex;
class calculator{
    public:
    int add(int a,int b){
        return(a+b);
    }
    int sumrealcomplex(complex ,complex);
};
class complex{
    int a,b;
    friend int calculator::sumrealcomplex(complex,complex);
   int sumrealcomplex(int a1,int b1){
a=a1;
b=b1;
cout<<a<<"+"<<b<<"I";

    }
};

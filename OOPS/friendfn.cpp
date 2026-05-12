#include<iostream>
using namespace std;
class complex{
    int a,b;
    public:
    void setnum(int n,int m){
        a=n;
        b=m;
    }
    //friend function declaration i.e it means nonmember
    friend complex sumcomplex(complex o1,complex o2);
    void printnum(){
        cout<<"number is"<<a<<"+"<<b<<"i"<<endl;
    }
};
complex sumcomplex(complex o1,complex o2){
    complex o3;
    o3.setnum((o1.a+o2.a),(o1.b+o2.b));
return o3;
    }
    int main(){
        complex c1,c2,c3;
    }
    /*properties of friend fn
    1.it is not in the scope of class
    2.since it is not in the scope of class,it cannot be called from object of that class */

/*#include<iostream>
using namespace std;
class complex{private:
int real;
int img;
public:
complex(int r=0,int i=0){
    real=r;
    img=i;
}
complex operator +(complex &obj){
    complex res;
    res.real=real+obj.real;//akela wla jo real/img h na wo res object ka h,aur real.obj h n wo object obj ka h
    res.img=img+obj.img;
    return res;
}
void print(){
    cout<<real<<"+i"<<img<<endl;
}
};
int main(){
    complex c1(4,5),c2(5,6);
    complex c3=c1+c2;
    c3.print();
}*/
/*#include<iostream>
using namespace std;
//unary
class test{
private:
int num;
public:
test(int n){
    num=n;
}
void operator ++(){
    num=num+2;
}
void print(){
    cout<<"count is"<<num;
}
};
int main(){
    test t(5);
    ++t;
   t.print();
   return 0;
}*/
//binary
// C++ Program to Demonstrate the working
// of conversion operator
#include <iostream>
using namespace std;
class Fraction {
private:
    int num, den;
 
public:
    Fraction(int n, int d)
    {
        num = n;
        den = d;
    }
 
    // Conversion operator: return float value of fraction
    operator float()
    {
        return float(num) / float(den);
    }
};
 
int main()
{
    Fraction f(2, 5);
    float val = f;
    cout << val << '\n';
    return 0;
}
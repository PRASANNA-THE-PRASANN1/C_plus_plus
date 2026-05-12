#include<iostream>
using namespace std;
// Global variable
int globalvar = 100;


// Global function
void globalfunc() {
    cout << "This is a global function" << endl;
}


class firstclass{
    private:
    int s;
    public:
    //3 static data members
    static int a;
    static int b;
    static int c;
    //normal data member
    string p;
    //constant data member
    const int d=5;
    //static function
    static void staticadd(int x1,int x2){
        a=x1;
        b=x2;
        cout<<a+b<<endl;
        return;
    }
    //normal function
void multiply(int x){
    c=x;
    cout<<d*c<<endl;
    return;
}
//constant function
void cons(string p1) const{
    cout<<p<<endl;
return;
}
//setter function
void setsetter(int value){
    s=value;


}
//getter function
int getgetter() const{
    return s;
}
};
//initializing static data members
int firstclass::a;
int firstclass::b;
int firstclass::c;


int main(){
firstclass obj;
obj.p="prasanna";
//static fn accessing
obj.staticadd(3,4);
//normal fn accessing
obj.multiply(5);
//const function accessing
obj.cons("abc");
 // Accessing global variable
    cout << "Global variable " << globalvar << endl;


    // Calling global function
    globalfunc();
   
}














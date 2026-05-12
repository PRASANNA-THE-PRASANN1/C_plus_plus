//aka parameterized classes
//DRY,Generic programming
//represents many classes
#include<iostream>
#include<string>
using namespace std;
//class templates with multiple parameters
// template<class t1, class t2>
// class my{
//     public:
//     t1 data1;
//     t2 data2;
//     my(t1 a,t2 b){
//         data1=a;
//          data2=b;
//     }
//     void display(){
//         cout<<data1<<" "<<data2;
//     }
// };
// int main(){
//     my<int,char>ob(1,3);
//     ob.display();
// }


// //default templates

// template <typename p1=int,typename p2=float>
// class prasu{
//     public:
//     p1 cutu;
//     p2 sweetu;
//     prasu(p1 x,p2 y){
//         cutu=x;
//         sweetu=y;
//     }
//     void display(){
//         cout<<cutu<<" "<<sweetu;
//     }
// };
// int main(){
//     prasu<> p(5,10);
//     p.display();
//     cout<<endl;
// prasu<char,char> s(2,3);
// s.display();
// }


//function template
// template <class t1,class t2>
// int fnavg(t1 a,t2 b){
//     float avg=(a+b)/2;
//     return avg;
// }
// int main(){
//     float a;
//     a=fnavg(5,2);
// cout<<"avg of these no:"<<a;
// int 
// }


//member fn templates&
/*exact match takes the first priority*/
//  template <class t>
//  class pras{
//      public:
//      t data;
//      //defining constructor outside class
//      pras(t a);
// void display();
//  };
//  //defining constructor outside class
//  template<class t>
//  pras<t>::pras(t a){
//     data=a;
//  }
//  template <class t>
//  void pras<t>::display(){
//      cout<<data;
//  }
//  int main(){
//     pras<int> h(5);
//     cout<<h.data<<endl;

// }


//static varible k sth khel using templates
template <class T> class Test 
{ 
private: 
T val; 
public: 
static int count; 
Test() 
{ 
	count++; 
} 
// some other stuff in class 
}; 
template<class T> 
int Test<T>::count = 0; 

int main() 
{ 
Test<int> a; // value of count for Test<int> is 1 now 
Test<int> b; // value of count for Test<int> is 2 now 
Test<double> c; // value of count for Test<double> is 1 now 
cout << Test<int>::count << endl; // prints 2 
cout << Test<float>::count << endl; //prints 1 
	
getchar(); 
return 0; 
} 

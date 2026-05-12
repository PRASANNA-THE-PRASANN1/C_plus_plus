#include<iostream>
using namespace std;
class employee{
    int id;
    float salary;
    public:
    employee(int id,int y){
        id=id;
        salary=y;
cout<<"base class constructor called";
    }
    void set(){
        cout<<"enter id "<<endl;
        cin>>id;
        cout<<id;
        cout<<"enter salary"<<endl;
        cin>>salary;
        cout<<salary;
    }
};
class developer:public employee{
    public:
    int ID;
    string name;
    developer(int id,string n){
int ID=id;
name=n;
        cout<<"deriverd class contructor";
    }
    void details(){
        set();
    cout<<"id is "<<ID;
    cout<<"name "<<name;
    }
};
int main(){
developer d(5,"prasanna");
d.details();
}
#include<iostream>
using namespace std;
class employee{
    protected:
    int number;
    public:
    int id;
    void setno(int a){
        number=a;
    }
};
class qualificat{
    protected:
    bool skills;
    public:
    float cgpa;
    void hotornot(){
        skills=true;
    }
};
class programmer:public employee,public qualificat{
    public:
void dikhaobro(){
    cout<<"ye lo bro:"<<skills<<endl;
    cout<<"ye bhi:"<<number<<endl;
}
};
#include <iostream>
#include<cstring>
using namespace std;
struct marks{
    char name[15];
    int chem_marks;
    int maths_marks;
    int phy_marks;
    int roll_no;   
};
int main(){
struct marks s[5];
for(int i=0;i<5;i++){
    cin>>s[i].name[15];
    cin>>s[i].chem_marks;
    cin>>s[i].maths_marks;
    cin>>s[i].phy_marks;
float total=s[i].chem_marks+s[i].phy_marks+s[i].maths_marks;
float percent=(total/300)*100;
cout<<percent;
}
return 0;
}
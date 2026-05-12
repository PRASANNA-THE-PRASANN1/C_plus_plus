#include<iostream>
#include<fstream>
using namespace std;
int main(){
   /* string st = "prasanna slayy";
    //opening file using constructor and writing it
ofstream out("filehandfile.txt");//writing opratn
out<<st;
string st2;
ifstream in("filehandfile2.txt");
in>>st2;
//cout<<st2;
//connecting our file with hout stream
ofstream hout("filehandfile.txt");
//creating a name string and filling it with 
cout<<"enter name";
string name;
cin>>name;
//writing a string  to file
hout<<"my name "+name;
hout.close();//closing file
ifstream hin("filehandfile.txt");
string content;
hin>>content;
getline(hin,content);
cout<<"content of this file "<<content;*/

//return 0;}







/*#include<iostream>
#include<fstream>
using namespace std;
int main(){
    //using member function
    ofstream out;
    out.open("filehandfile.txt");
    out<<"this is me";
    out.close();
    return 0;
}*/


/*#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ofstream out;
    out.open("filehandfile2.txt");
    out<<"this meee\n";
    out<<"thats me bish";
    out<<"helllieu";
    out.close();

}*/

#include<iostream>
#include<fstream>
using namespace std;
int main(){
ifstream in;
string st,st1;
in.open("filehandfile2.txt");
in>>st>>st1;
cout<<st<<st1;
while(in.eof()==0){//eof mtlb end of file
    getline(in,st);
    cout<<st<<endl;
}
in.close();
return 0;
}

/*#include<iostream>
using namespace std;
class room{
    public:
    float len;
    float breadth;
    float ht;
    void volume(){
cout<<"volume of room is "<<len*breadth*ht;
    }
    void area(){
        cout<<"area of room is "<<(len*breadth+breadth*ht+ht*len);
    }
    void insert(){
        cout<<"enter length "<<endl;
        cin>>len;
        cout<<" enter breadth "<<endl;
        cin>>breadth;
        cout<<"enter height "<<endl;
        cin>>ht;

    }
};
int main(){
    room r1,r2,r3;
    //initializing in main funcion
    r1.len=5;
    r1.breadth=4;
    r1.ht=9;
    r1.area();
    r1.volume();
    cout<<"enter length "<<endl;
    cin>>r2.len;
    cout<<"enter breadth"<<endl;
    cin>>r2.breadth;
    cout<<"enter height"<<endl;
    cin>>r2.ht;
    r3.insert();
    r3.volume();
    r3.area();

}*/
#include<iostream>
using namespace std;

class Room {
private:
    float length;
    float breadth;
    float height;

public:
    void setDimensions(float l, float b, float h) {
        length = l;
        breadth = b;
        height = h;
    }

    void calculateVolume() const {
        cout << "Volume of the room is: " << length * breadth * height << endl;
    }
    void calculateArea(){
        float totalArea = 2 * (length * breadth + breadth * height + height * length);
        cout << "Total surface area of the room is: " << totalArea << endl;
    }
};

int main() {
    Room room1, room2, room3;
    room1.setDimensions(5, 4, 9);
    cout << "Details of room 1:" << endl;
    room1.calculateArea();
    room1.calculateVolume();
    float len, bre, ht;
    cout << "Enter length of room 2: ";
    cin >> len;
    cout << "Enter breadth of room 2: ";
    cin >> bre;
    cout << "Enter height of room 2: ";
    cin >> ht;
    room2.setDimensions(len, bre, ht);
    cout << "Details of room 2:" << endl;
    room2.calculateArea();
    room2.calculateVolume();
    cout << "Enter dimensions for room 3:" << endl;
    room3.setDimensions(0, 0, 0); 
    cout << "Enter length: ";
    cin >> len;
    cout << "Enter breadth: ";
    cin >> bre;
    cout << "Enter height: ";
    cin >> ht;
    room3.setDimensions(len, bre, ht);
    cout << "Details of room 3:" << endl;
    room3.calculateArea();
    room3.calculateVolume();

    return 0;
}

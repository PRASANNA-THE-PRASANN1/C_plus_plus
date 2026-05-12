/*#include<iostream>
using namespace std;
class student{
    public:
    string name;
    int id;
    int attendance;
    float cgpa;
student(string n,int r,float c,int a){
    name=n;
    id=r;
    cgpa=c;
    attendance=a;
}
bool eligibility(){
    if(attendance>=75&&cgpa>=8){
        return true;
    }
}
void display(){
    cout<<"details of student"<<name<<endl;
    cout<<"id"<<id<<endl;
    cout<<"attendance"<<attendance<<endl;
cout<<"cgpa"<<cgpa<<endl;
}
};
int main(){
    cout<<"PRASANNA SAXENA 0901AM231045"<<endl;
    int sid,sattendance;
    float scgpa;
    string sname;
    cout<<"enter name of student "<<endl;
    cin>>sid;
    cout<<"enter id of student "<<endl;
    cin>>scgpa;
    cout<<"enter cgpa of student "<<endl;
    cin>>sattendance;
    cout<<"enter attendance of student "<<endl;
    cin>>sname;
   student s(sname,sid,scgpa,sattendance);
    s.eligibility();
    s.display();
}*/
/*
#include<iostream>
using namespace std;
class BOcalculator{
    public:
    float a;
    float b;
    void addition(){
cout<<a+b;
    }
    void subtraction(){
        cout<<a-b;
    }
    void multiplication(){
        cout<<a*b;
    }
    void division(){
        cout<<a/b;
    }
};
int main(){
    cout<<"PRASANNA SAXENA 0901AM231045"<<endl;
    BOcalculator obj;
    cout<<"enter first number"<<endl;
    cin>>obj.a;
    cout<<"enter first number"<<endl;
    cin>>obj.b;
    int ch;
    cout<<"enter your choice of operation:1,2,3,4"<<endl;
    cin>>ch;
    switch(ch){
        case 1:
        obj.addition();
        break;
        case 2:
        obj.subtraction();
         break;
        case 3:
        obj.multiplication();
         break;
        case 4:
        obj.division();
         break;
    }
}*/
/*
#include <iostream>
using namespace std;
#include <string>

class Myclass {
private:
    string name;

public:
    // Constructor
    Myclass(string n) : name(n) {
        cout << "Constructor called for object " << name <<endl;
    }

    // Destructor
    ~Myclass() {
        cout << "Destructor called for object " << name <<endl;
    }

    // Member function to display information
    void displayinfo() {
        cout << "Object name: " << name <<endl;
    }
};

int main() {
    cout<<"PRASANNA SAXENA 0901AM231045"<<endl;
    // Creating objects of MyClass
    Myclass obj1("Object1");
    Myclass obj2("Object2");

    // Calling member function to display information
    obj1.displayinfo();
    obj2.displayinfo();

    return 0;
}*//*
#include <iostream>
using namespace std;

// Base class
class Shape {
public:
    // Public member function
    void displaytype() {
        cout << "This is a Shape." <<endl;
    }
};

// Derived class with public inheritance
class Rectanglepublic : public Shape {
public:
    // Public member function
    void displaydetails() {
        cout << "This is a Rectangle." <<endl;
    }
};

// Derived class with protected inheritance
class Rectangleprotected : protected Shape {
public:
    // Public member function
    void displaydetails() {
        cout << "This is a Rectangle." <<endl;
    }
};

// Derived class with private inheritance
class Rectangleprivate : private Shape {
public:
    // Public member function
    void displaydetails() {
        cout << "This is a Rectangle." <<endl;
    }
};

// Another base class
class Color {
public:
    // Public member function
    void displaycolor() {
        cout << "Color: Blue" <<endl;
    }
};

// Derived class with multiple inheritance
class Colorrectangle : public Shape, public Color {
public:
    // Public member function
    void displaydetails() {
        cout << "This is a Colorful Rectangle." <<endl;
    }
};

// Derived class with hierarchical inheritance
class Square : public Shape {
public:
    // Public member function
    void displaydetails() {
        cout << "This is a Square." <<endl;
    }
};

int main() {
     cout<<"PRASANNA SAXENA 0901AM231045"<<endl;
    // Public inheritance
    Rectanglepublic rect_pub;
    rect_pub.displaytype();    // Accessing public member of base class
    rect_pub.displaydetails(); // Accessing member of derived class

    // Protected inheritance
    Rectangleprotected rect_prot;
    // rect_prot.displayType();  // Error: Cannot access base class member directly
    rect_prot.displaydetails(); // Accessing member of derived class

    // Private inheritance
    Rectangleprivate rect_priv;
    // rect_priv.displayType();  // Error: Cannot access base class member directly
    rect_priv.displaydetails(); // Accessing member of derived class

    // Multiple inheritance
    Colorrectangle color_rect;
    color_rect.displaytype();   // Accessing member of base class (Shape)
    color_rect.displaycolor();  // Accessing member of another base class (Color)
    color_rect.displaydetails();// Accessing member of derived class

    // Hierarchical inheritance
    Square square;
    square.displaytype();       // Accessing member of base class
    square.displaydetails();   // Accessing member of derived class

    return 0;
}*/
/*
#include <iostream>
using namespace std;

// Base class
class Shape {
public:
    // Virtual function for drawing
    virtual void draw() {
        cout << "Drawing a generic shape." <<endl;
    }
};

// Derived class for drawing a circle
class Circle : public Shape {
public:
    // Override the draw function
    void draw() override {
        cout << "Drawing a circle." <<endl;
    }
};

// Derived class for drawing a rectangle
class Rectangle : public Shape {
public:
    // Override the draw function
    void draw() override {
        cout << "Drawing a rectangle." <<endl;
    }
};

// Function overloading for drawing shapes
void drawShape(Circle circle) {
    circle.draw(); // Calls the draw() function of Circle
}

void drawShape(Rectangle rectangle) {
    rectangle.draw(); // Calls the draw() function of Rectangle
}

int main() {
       cout<<"PRASANNA SAXENA 0901AM231045"<<endl;
    // Create objects of Circle and Rectangle
    Circle circle;
    Rectangle rectangle;

    // Call drawShape with different types of objects
    drawShape(circle);     // Calls draw() of Circle
    drawShape(rectangle);  // Calls draw() of Rectangle

    return 0;
}*/
#include <iostream>
using namespace std;
class Complex {
private:
    double real;
    double imaginary;

public:
    // Constructor
    Complex(double real = 0.0, double imaginary = 0.0) : real(real), imaginary(imaginary) {}

    // Overloaded addition operator (+) for adding two complex numbers
    Complex operator+(const Complex& other) const {
        return Complex(real + other.real, imaginary + other.imaginary);
    }

    // Overloaded subtraction operator (-) for subtracting two complex numbers
    Complex operator-(const Complex& other) const {
        return Complex(real - other.real, imaginary - other.imaginary);
    }

    // Overloaded multiplication operator (*) for multiplying two complex numbers
    Complex operator*(const Complex& other) const {
        double realPart = real * other.real - imaginary * other.imaginary;
        double imagPart = real * other.imaginary + imaginary * other.real;
        return Complex(realPart, imagPart);
    }

    // Overloaded assignment operator (=) for assigning one complex number to another
    Complex& operator=(const Complex& other) {
        if (this != &other) {
            real = other.real;
            imaginary = other.imaginary;
        }
        return *this;
    }

    // Getter functions for real and imaginary parts
    double getReal() const { return real; }
    double getImaginary() const { return imaginary; }
};

// Function to demonstrate behavior based on object type
void manipulateComplex(const Complex& c1, const Complex& c2) {
    // Adding two complex numbers
    Complex sum = c1 + c2;
    std::cout << "Sum of complex numbers: " << sum.getReal() << " + " << sum.getImaginary() << "i" << std::endl;

    // Subtracting two complex numbers
    Complex diff = c1 - c2;
    std::cout << "Difference of complex numbers: " << diff.getReal() << " + " << diff.getImaginary() << "i" << std::endl;

    // Multiplying two complex numbers
    Complex product = c1 * c2;
    std::cout << "Product of complex numbers: " << product.getReal() << " + " << product.getImaginary() << "i" << std::endl;
}

int main() {
    // Create two Complex objects
    Complex c1(2.0, 3.0);
    Complex c2(1.0, 2.0);

    // Call the function to demonstrate behavior based on object type
    manipulateComplex(c1, c2);

    return 0;
}

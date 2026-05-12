#include <iostream>
using namespace std;

/*class Parent {
public:
	virtual void GeeksforGeeks_Print()
	{
		cout << "Base Function" << endl;
	}
};

class Child : public Parent {
public:
	void GeeksforGeeks_Print()
	{
        //runtime polymorphism k wjh se derived class wla fn call hoga
		cout << "Derived Function" << endl;
        //agr base classs wla call krna h to scope resolution operator se krege
        Parent::GeeksforGeeks_Print();
	}
};

int main()
{
	Child Child_Derived;
	Child_Derived.GeeksforGeeks_Print();
    Child_Derived.Parent::GeeksforGeeks_Print();
	return 0;
}*/
/*
class Parent {
public:
	void GeeksforGeeks()
	{
		cout << "Base Function" << endl;
	}
};

class Child : public Parent {
public:
	void GeeksforGeeks()
	{
		cout << "Derived Function" << endl;
	}
};

int main()
{
	Child Child_Derived;

	// pointer of Parent type that points to derived1
	Parent* ptr = &Child_Derived;

	// call function of Base class using ptr,this is static or compile time polymorphism  because base class fn is called
    //agr runtime ya dynamic polymorphism krna h to Base class fn ko virtual declare kro
	ptr->GeeksforGeeks();

	return 0;
}
*/
#include <iostream>
using namespace std;

class Number {
private:
    int value;
public:
    Number(int val = 0) : value(val) {}

    // Overloading the + operator
    Number operator+(const Number& other) const {
        return Number(value + other.value);
    }

    // Overloading the - operator
    Number operator-(const Number& other) const {
        return Number(value - other.value);
    }

    // Overloading the * operator
    Number operator*(const Number& other) const {
        return Number(value * other.value);
    }

    // Overloading the assignment operator
    Number& operator=(const Number& other) {
        if (this != &other) {
            value = other.value;
        }
        return *this;
    }

    // Getter method to retrieve the value
    int getvalue() const {
        return value;
    }
};

// A function that behaves differently based on the type of object passed to it
void printvalue(const Number& num) {
    cout << "The value is: " << num.getvalue() <<endl;
}

void printvalue(int num) {
    cout << "The value is an integer: " << num <<endl;
}

int main() {
	cout<<"PRASANNA SAXENA 0901AM231045"<<endl;
    Number num1(5);
    Number num2(3);
    Number result;

    // Addition
    result = num1 + num2;
    printvalue(result);

    // Subtraction
    result = num1 - num2;
    printvalue(result);

    // Multiplication
    result = num1 * num2;
    printvalue(result);

    // Different behavior based on type
    int integernum = 10;
    printvalue(integernum);

    return 0;
}


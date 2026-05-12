#include<iostream>
using namespace std;

class student {
public:
    // Data members
    float CGPA;
    int attendance;

    // Member functions
    void display() {
        cout << "CGPA: " << CGPA << endl;
        cout << "Attendance: " << attendance << endl;
    }

    bool eligibility() {
        return (CGPA >= 8 && attendance >= 75);
    }

    void insert() {
        cout << "Enter CGPA: ";
        cin >> CGPA;
        cout << "Enter attendance: ";
        cin >> attendance;
    }
};
int main() {
    student stu1, stu2, stu3;

    // Taking values from user for stu1 and stu2
    cout << "Enter CGPA for student 1: ";
    cin >> stu1.CGPA;
    cout << "Enter attendance for student 1: ";
    cin >> stu1.attendance;

    cout << "Enter CGPA f    cin >> stu2.CGPA;
    cout << "Enter attendance for student 2: ";
    cin >> stu2.attendance;

    // Displaying details and checking eligibility for stu1 and stu2
    cout << "Details for student 1:" << endl;
    stu1.display();
    if (stu1.eligibility()) {
        cout << "Student 1 is eligible for placements." << endl;
    }
    else {
        cout << "Student 1 is not eligible for placements." << endl;
    }

    cout << "Details for student 2:" << endl;
    stu2.display();
    if (stu2.eligibility()) {
        cout << "Student 2 is eligible for placements." << endl;
    }
    else {
        cout << "Student 2 is not eligible for placements." << endl;
    }

    // Setting values for stu2 and checking eligibility
    stu2.CGPA = 9.2;
    stu2.attendance = 76;

    // Displaying details and checking eligibility for stu2 again
    cout << "Details for student 2 after updating:" << endl;
    stu2.display();
    if (stu2.eligibility()) {
        cout << "Student 2 is eligible for placements." << endl;
    }
    else {
        cout << "Student 2 is not eligible for placements." << endl;
    }

    // Taking values from user for stu3
    cout << "Enter details for student 3:" << endl;
    stu3.insert();

    // Displaying details and checking eligibility for stu3
    cout << "Details for student 3:" << endl;
    stu3.display();
    if (stu3.eligibility()) {
        cout << "Student 3 is eligible for placements." << endl;
    }
    else {
        cout << "Student 3 is not eligible for placements." << endl;
    }

    return 0;
}

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

struct Student {
    string name;
    int id;
    float grades;
};

void addRecord() {
    ofstream outFile("student_records.txt", ios::app);
    if (!outFile.is_open()) {
        cout << "Unable to open file!" << endl;
    }

    Student newStudent;
    cout << "Enter student name: ";
    getline(cin >> ws, newStudent.name);
    cout << "Enter student ID: ";
    cin >> newStudent.id;
    cout << "Enter student grades: ";
    cin >> newStudent.grades;

    outFile << newStudent.name << " " << newStudent.id << " " << newStudent.grades << endl;

    outFile.close();
    cout << "Record added successfully!" << endl;
}

void viewRecords() {
    ifstream inFile("student_records.txt");
    if (!inFile.is_open()) {
        cout << "File not found or unable to open!" << endl;
        return;
    }

    cout << "Student Records:" << endl;
    cout << "-----------------" << endl;
    Student student;
    while (inFile >> student.name >> student.id >> student.grades) {
        cout << "Name: " << student.name << ", ID: " << student.id << ", Grades: " << student.grades << endl;
    }

    inFile.close();
}

void updateRecord() {
    ifstream inFile("student_records.txt");
    if (!inFile.is_open()) {
        cout << "File not found or unable to open!" << endl;
        return;
    }

    string tempFileName = "temp_records.txt";
    ofstream outFile(tempFileName);

    int updateId;
    cout << "Enter the ID of the student you want to update: ";
    cin >> updateId;

    Student student;
    bool found = false;
    while (inFile >> student.name >> student.id >> student.grades) {
        if (student.id == updateId) {
            found = true;
            cout << "Enter updated student name: ";
            getline(cin >> ws, student.name);
            cout << "Enter updated student ID: ";
            cin >> student.id;
            cout << "Enter updated student grades: ";
            cin >> student.grades;
        }
        outFile << student.name << " " << student.id << " " << student.grades << endl;
    }

    if (!found) {
        cout << "Record with ID " << updateId << " not found!" << endl;
    } else {
        cout << "Record updated successfully!" << endl;
    }

    inFile.close();
    outFile.close();

    remove("student_records.txt");
    rename(tempFileName.c_str(), "student_records.txt");
}

int main() {
    int choice;

    do {
        cout << "Student Record Management System" << endl;
        cout << "1. Add Record" << endl;
        cout << "2. View Records" << endl;
        cout << "3. Update Record" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addRecord();
                break;
            case 2:
                viewRecords();
                break;
            case 3:
                updateRecord();
                break;
            case 4:
                cout << "Exiting program. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice! Please enter a valid option." << endl;
        }
    } while (choice != 4);

    return 0;
}
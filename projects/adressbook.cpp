#include <iostream>
#include <fstream>
#include <string>

using namespace std;

struct Contact {
    string name;
    string phoneNumber;
    string address;
};

const string FILE_NAME = "address_book.txt";

// Function to add a new contact to the address book
void addContact() {
    Contact newContact;
    
    cout << "Enter Name: ";
    getline(cin>>ws, newContact.name);

    cout << "Enter Phone Number: ";
    getline(cin, newContact.phoneNumber);

    cout << "Enter Address: ";
    getline(cin, newContact.address);

    ofstream file(FILE_NAME, ios::app);
    if (file.is_open()) {
        file << newContact.name << "," << newContact.phoneNumber << "," << newContact.address << endl;
        file.close();
        cout << "Contact added successfully!" << endl;
    } else {
        cout << "Unable to open file." << endl;
    }
}

// Function to view all contacts in the address book
void viewContacts() {
    ifstream file(FILE_NAME);
    if (file.is_open()) {
        string line;
        cout << "Contacts in the Address Book:" << endl;
        while (getline(file, line)) {
            cout << line << endl;
        }
        file.close();
    } else {
        cout << "Unable to open file or no contacts found." << endl;
    }
}

int main() {
    int choice;

    do {
        cout << "\nAddress Book Menu:" << endl;
        cout << "1. Add Contact" << endl;
        cout << "2. View Contacts" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addContact();
                break;
            case 2:
                viewContacts();
                break;
            case 3:
                cout << "Exiting the Address Book." << endl;
                break;
            default:
                cout << "Invalid choice. Please enter a valid option." << endl;
                break;
        }
    } while (choice != 3);

    return 0;
}
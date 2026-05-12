
#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    string title;
    bool available;
    int bookid;

    Book(string name, int id) : title(name), available(true), bookid(id) {}

    string getTitle() const { return title; }
    bool isAvailable() const { return available; }
    void borrowBook() { available = false; }
    void returnBook() { available = true; }
};

class member {
public:
    string name;
    int memid;
    string borrowedbooks[5];
    int numBorrowedBooks;
    int size;

    member(string name, int id) : name(name), memid(id), numBorrowedBooks(0) {}

    virtual void Displaydetails() const = 0;
    virtual string getType() const = 0;
    virtual bool canBorrowMorebooks() const {
        return true;
    }
};

class student : public member {
public:
    student(string name, int memid) : member(name, memid) {}
    bool canBorrowMorebooks() const override {
        return numBorrowedBooks < 3; // Changed to < to match the given logic
    }
    string getType() const override { return "Student"; }
    void Displaydetails() const override {
        cout << "Name: " << name << "\nMember Type: Student\nID: " << memid << endl;
    }
};

class Faculty : public member {
public:
    Faculty(string name, int memid) : member(name, memid) {}
    bool canBorrowMorebooks() const override {
        return numBorrowedBooks < 5; // Changed to < to match the given logic
    }
    string getType() const override { return "Faculty"; }
    void Displaydetails() const override {
        cout << "Name: " << name << "\nMember Type: Faculty\nID: " << memid << endl;
    }
};

class Library {
public:
    Book* books[100];
    member* members[50];
    int numBooks;
    int numMembers;

    Library() : numBooks(0), numMembers(0) {}

    void addbook(Book book) {
        if (numBooks < 100) {
            books[numBooks++] = new Book(book.title, book.bookid);
        } else {
            cout << "Library is full. Cannot add more books" << endl;
        }
    }

    void addMember(member* member) {
        if (numMembers < 50) {
            members[numMembers++] = member;
        } else {
            cout << "Library membership limit reached. Cannot add more members" << endl;
        }
    }

    void borrow(string title, int memid) {
        member* member = findMember(memid);
        if (!member) {
            cout << "Member with ID " << memid << " not found." << endl;
            return;
        }
        Book* book = findBook(title);
        if (!book) {
            cout << "Book \"" << title << "\" does not exist." << endl;
            return;
        }
        if (book->isAvailable() && member->canBorrowMorebooks()) {
            book->borrowBook();
            member->borrowedbooks[member->numBorrowedBooks++] = title;
            cout << "Book \"" << title << "\" borrowed by " << member->getType() << " " << member->name << endl;
            cout << "Kindly return the book in 5 days" << endl;
        } else {
            cout << "Book \"" << title << "\" is not available for borrowing." << endl;
        }
    }

    void returnbook(string title, int memid) {
        member* member = findMember(memid);
        if (!member) {
            cout << "Member with ID " << memid << " not found." << endl;
            return;
        }
        for (int i = 0; i < member->numBorrowedBooks; ++i) {
            if (member->borrowedbooks[i] == title) {
                for (int j = i; j < member->numBorrowedBooks - 1; ++j) {
                    member->borrowedbooks[j] = member->borrowedbooks[j + 1];
                }
                member->numBorrowedBooks--;
                Book* book = findBook(title);
                if (book) {
                    book->returnBook();
                    cout << "Book \"" << title << "\" returned by " << member->getType() << " " << member->name << endl;
                } else {
                    cout << "Book \"" << title << "\" not found." << endl;
                }
                return;
            }
        }
        cout << "Book \"" << title << "\" not borrowed by member with ID " << memid << endl;
    }

    member* findMember(int id) const {
        for (int i = 0; i < numMembers; ++i) {
            if (members[i]->memid == id) {
                return members[i];
            }
        }
        return nullptr;
    }

    Book* findBook(string title) const {
        for (int i = 0; i < numBooks; ++i) {
            if (books[i]->getTitle() == title) {
                return books[i];
            }
        }
        return nullptr;
    }

    void searchbook(string title) {
        for (int i = 0; i < numBooks; ++i) {
            if (books[i]->getTitle() == title) {
                cout << "Book \"" << title << "\" is available in the library." << endl;
                return;
            }
        }
        cout << "Book \"" << title << "\" is not available in the library." << endl;
    }

    void displaybooks() {
        cout << "All Books in the Library:" << endl;
        for (int i = 0; i < numBooks; ++i) {
            cout << "Book ID: " << books[i]->bookid << ", Title: " << books[i]->title << ", Available: " << (books[i]->isAvailable() ? "Yes" : "No") << endl;
        }
    }
};

int main() {
    Library library;
    int choice, memid, bookId;
    string title, membertype;

    Book a("THE:INVESTOR", 1);
    library.addbook(a);

    cout << "PRASANNA SAXENA 0901AM231045" << endl;
    cout << "Welcome to Prasanna's library, kindly select 1-6:" << endl;

    while (true) {
        cout << "1. Display all Books" << endl;
        cout << "2. Borrow Book" << endl;
        cout << "3. Return Book" << endl;
        cout << "4. Add Book" << endl;
        cout << "5. Add Member" << endl;
        cout << "6. EXIT" << endl;
        cin >> choice;
        cin.ignore(); // Clear the newline character from the buffer

        if (choice == 6) {
            break;
        }

        switch (choice) {
        case 1:
            library.displaybooks();
            break;

        case 2:
            cout << "Enter the book name: ";
            getline(cin, title);
            cout << "Enter your ID: ";
            cin >> memid;
            library.borrow(title, memid);
            cin.ignore(); // Clear the newline character from the buffer
            break;

        case 3:
            cout << "Enter the name of book: ";
            getline(cin, title);
            cout << "Enter your ID: ";
            cin >> memid;
            library.returnbook(title, memid);
            cin.ignore(); // Clear the newline character from the buffer
            break;

        case 4:
            cout << "Enter the book title: ";
            getline(cin, title);
            cout << "Enter the book ID: ";
            cin >> bookId;
            library.addbook(Book(title, bookId));
            cin.ignore(); // Clear the newline character from the buffer
            break;

        case 5:
            cout << "Enter the member name: ";
            getline(cin, title);
            cout << "Enter the member ID: ";
            cin >> memid;
            cin.ignore(); // Clear the newline character from the buffer
            cout << "Enter the member type (Student/Faculty): ";
            getline(cin, membertype);
            if (membertype == "Student") {
                library.addMember(new student(title, memid));
            } else if (membertype == "Faculty") {
                library.addMember(new Faculty(title, memid));
            } else {
                cout << "Invalid member type. Member not added." << endl;
            }
            break;

        default:
            cout << "Please enter a valid option" << endl;
            break;
        }
    }

    return 0;
}

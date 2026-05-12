#include<iostream>
using namespace std;

class node { 
public:
    int data;
    node* next;
    node* top;

    node(int d) {
        data = d;
        next = nullptr;
        top = NULL;
    }

    void push(int value) {
        node* newnode = new node(value);
        newnode->next = top;
        top = newnode;
    }

    void pop() {
        if (top == NULL) {
            cout << "Stack is empty. Cannot pop." << endl;
        }
        else {
            cout << "Deleted element is " << top->data << endl;
            top = top->next;
        }
    }

    void traversing() {
        if (top == NULL) {
            cout << "Stack is empty." << endl;
        }
        else {
            node* newnode = top;
            cout << "Stack elements: ";
            while (newnode != NULL) {
                cout << newnode->data << " ";
                newnode = newnode->next;
            }
            cout << endl;
        }
    }

    bool isempty() {
        return (top == NULL);
    }

    void peek() {
        if (top != NULL) {
            cout << "Top element is " << top->data << endl;
        }
        else {
            cout << "Stack is empty. No element to peek." << endl;
        }
    }
};

int main() {
    node stack(0); // Creating stack object

    // Testing various stack operations
    cout << "Pushing elements onto the stack..." << endl;
    stack.push(1);
    stack.push(2);
    stack.push(3);
    stack.push(4);

    cout << "Traversing the stack" << endl;
    stack.traversing();

    cout << "Peeking at the top element" << endl;
    stack.peek();

    cout << "Popping one element" << endl;
    stack.pop();

    cout << "Traversing the stack after popping" << endl;
    stack.traversing();

    cout << "Is stack empty? " << (stack.isempty() ? "Yes" : "No") << endl;

    return 0;
}

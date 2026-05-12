 #include<iostream>
#include<stack>
using namespace std;

class mystack {
public:
    int *arr;
    int top;
    int size;

    // Constructor
    mystack(int size) {
        this->size = size;
        arr = new int[size];
        top = -1;
    }

    // Destructor to clean up the memory
    ~mystack() {
        delete[] arr;
    }

    // Push method
    void push(int element) {
        if (top < size - 1) {
            top++;
            arr[top] = element;
        } else {
            cout << "Stack overflow" << endl;
        }
    }

    // Pop method
    void pop() {
        if (top >= 0) {
            top--;
        } else {
            cout << "Stack underflow" << endl;
        }
    }

    // Peek method
    int peek() {
        if (top >= 0) {
            return arr[top];
        } else {
            cout << "Stack is empty" << endl;
            return -1;
        }
    }

    // Check if stack is empty
    bool isempty() {
        return top == -1;
    }

    // Check if stack is full
    bool isfull() {
        return top == size - 1;
    }

    // Traverse and print the stack
    void traverse() {
        if (isempty()) {
            cout << "Stack is empty" << endl;
        } else {
            cout << "Stack: ";
            for (int i = 0; i <= top; i++) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    cout << "PRASANNA SAXENA 0901AM231045" << endl;
    
    mystack st(5);
    st.push(22);
    st.push(43);
    st.push(44);
    st.traverse();
    
    // Testing additional functionality
    st.pop();
    st.traverse();
    cout << "Top element is: " << st.peek() << endl;
    st.pop();
    st.pop();
    st.pop();  // Should show underflow message

    return 0;
}

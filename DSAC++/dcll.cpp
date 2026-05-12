#include <iostream>
using namespace std;

class node {
public:
    int data;
    node* next;
    node* prev;

    node(int d) {
        this->data = d;
        this->next = nullptr;
        this->prev = nullptr;
    }

    ~node() {
        if (this->next != nullptr) {
            delete next;
            next = nullptr;
        }
    }
};

void insert(node* &tail, int element, int d) {
    if (tail == nullptr) {
        node* temp = new node(d);
        temp->next = temp;
        temp->prev = temp;
        tail = temp;
    } else {
        node* curr = tail;
        do {
            if (curr->data == element) {
                node* nodetoinsert = new node(d);
                nodetoinsert->next = curr->next;
                curr->next->prev = nodetoinsert;

                curr->next = nodetoinsert;
                nodetoinsert->prev = curr;
                if (curr == tail) {
                    tail = nodetoinsert;
                }
                return;
            }
            curr = curr->next;
        } while (curr != tail);
        cout << "Element " << element << " not found." << endl;
    }
}

void print(node* tail) {
    if (tail == nullptr) {
        cout << "List is empty." << endl;
        return;
    }
    node* temp = tail->next;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != tail->next);
    cout << endl;
}

int length(node* tail) {
    if (tail == nullptr) {
        return 0;
    }
    int count = 0;
    node* temp = tail->next;
    do {
        count++;
        temp = temp->next;
    } while (temp != tail->next);
    return count;
}

void deletion(node* &tail, int value) {
    if (tail == nullptr) {
        return;
    }

    node* curr = tail->next;
    node* prev = tail;

    do {
        if (curr->data == value) {
            if (curr == tail && curr->next == tail) { // Only one node
                delete curr;
                tail = nullptr;
                return;
            }
            if (curr == tail) { // Deleting the tail node
                tail = prev;
            }
            prev->next = curr->next;
            curr->next->prev = prev;
            delete curr;
            return;
        }
        prev = curr;
        curr = curr->next;
    } while (curr != tail->next);

    cout << "Node with value " << value << " not found." << endl;
}

int main() {
    node* tail = nullptr;

    insert(tail, 2, 5);
    print(tail);

    insert(tail, 5, 6);
    print(tail);

    insert(tail, 6, 4);
    print(tail);

    cout << "Length: " << length(tail) << endl;

    deletion(tail, 6);
    print(tail);

    deletion(tail, 5);
    print(tail);

    deletion(tail, 4);
    print(tail);

    return 0;
}


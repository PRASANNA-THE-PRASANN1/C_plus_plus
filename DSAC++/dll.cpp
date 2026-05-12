#include <iostream>
using namespace std;

class node {
public:
    int data;
    node* prev;
    node* next;

    node(int d) {
        this->data = d;
        this->next = nullptr;
        this->prev = nullptr;
    }

    ~node() {
        int value = this->data;
        if (this->next != nullptr) {
            delete next;
            this->next = nullptr;
        }
    }
};

void print(node* head) {
    node* temp = head;
    if (temp == nullptr) {
        cout << "List is empty" << endl;
        return;
    }
    while (temp != nullptr) {
        cout << temp->data << "->";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int length(node* head) {
    node* temp = head;
    int cnt = 1;
    while (temp != nullptr) {
        temp = temp->next;
        cnt++;
    }
    return cnt;
}

void insertathead(node* &head, int d, node* &tail) {
    node* temp = new node(d);
    if (head == nullptr) {
        head = temp;
        tail = temp;
    } else {
        temp->next = head;
        head->prev = temp;
        head = temp;
    }
}

void insertattail(node* &tail, int d, node* &head) {
    node* temp = new node(d);
    if (head == nullptr) {
        head = temp;
        tail = temp;
    } else {
        tail->next = temp;
        temp->prev = tail;
        tail = temp;
    }
}

void insertatposition(node* &tail, node* &head, int position, int d) {
    if (position == 1) {
        insertathead(head, d, tail);
        return;
    }
    node* temp = head;
    int cnt = 1;
    while (cnt < position - 1 && temp != nullptr) {
        temp = temp->next;
        cnt++;
    }
    if (temp == nullptr || temp->next == nullptr) {
        insertattail(tail, d, head);
        return;
    }
    node* nodetoinsert = new node(d);
    nodetoinsert->next = temp->next;
    nodetoinsert->prev = temp;
    if (temp->next != nullptr) {
        temp->next->prev = nodetoinsert;
    }
    temp->next = nodetoinsert;
}

void deletion(int position, node* &head) {
    if (head == nullptr) {
        cout << "List is empty, cannot delete" << endl;
        return;
    }
    if (position == 1) {
        node* temp = head;
        head = temp->next;
        if (head != nullptr) {
            head->prev = nullptr;
        }
        temp->next = nullptr;
        delete temp;
    } else {
        node* curr = head;
        node* prev = nullptr;
        int cnt = 1;
        while (cnt < position && curr != nullptr) {
            prev = curr;
            curr = curr->next;
            cnt++;
        }
        if (curr == nullptr) {
            cout << "Position out of bounds" << endl;
            return;
        }
        prev->next = curr->next;
        if (curr->next != nullptr) {
            curr->next->prev = prev;
        }
        curr->next = nullptr;
        delete curr;
    }
}

int main() {
    node* node1 = new node(5);
    node* head = node1;
    node* tail = node1;

    insertathead(head, 10, tail);
    insertattail(tail, 20, head);
    insertatposition(tail, head, 2, 15);

    print(head); // Expected output: 10->15->5->20->NULL

    cout << "Length: " << length(head) << endl; // Expected output: Length: 4

    deletion(2, head);
    print(head); // Expected output: 10->5->20->NULL

    deletion(1, head);
    print(head); // Expected output: 5->20->NULL

    deletion(2, head);
    print(head); // Expected output: 5->NULL

    return 0;
}

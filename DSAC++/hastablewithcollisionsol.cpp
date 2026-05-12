#include <iostream>
using namespace std;

class Node {
public:
    int key;
    int value;
    Node* next;

    Node(int key, int value) : key(key), value(value), next(nullptr) {}
};

class LinkedList {
public:
    Node* head;

    LinkedList() : head(nullptr) {}

    void insert(int key, int value) {
        Node* newNode = new Node(key, value);
        newNode->next = head;
        head = newNode;
    }

    bool remove(int key) {
        Node* prev = nullptr;
        Node* curr = head;
        while (curr != nullptr) {
            if (curr->key == key) {
                if (prev == nullptr) {
                    head = curr->next;
                } else {
                    prev->next = curr->next;
                }
                delete curr;
                return true;
            }
            prev = curr;
            curr = curr->next;
        }
        return false;
    }

    int search(int key) {
        Node* curr = head;
        while (curr != nullptr) {
            if (curr->key == key) {
                return curr->value;
            }
            curr = curr->next;
        }
        return -1; // Key not found
    }

    ~LinkedList() {
        while (head != nullptr) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

class HashTable {
private:
    static const int capacity = 10;
    LinkedList table[capacity];
    int size;

    int hash(int key) {
        return key % capacity;
    }

public:
    HashTable() : size(0) {}

    void insert(int key, int value) {
        int index = hash(key);
        table[index].insert(key, value);
        size++;
    }

    bool remove(int key) {
        int index = hash(key);
        if (table[index].remove(key)) {
            size--;
            return true;
        }
        return false;
    }

    int search(int key) {
        int index = hash(key);
        return table[index].search(key);
    }

    void display() {
        for (int i = 0; i < capacity; ++i) {
            cout << "[" << i << "]: ";
            Node* curr = table[i].head;
            while (curr != nullptr) {
                cout << "(" << curr->key << ", " << curr->value << ") ";
                curr = curr->next;
            }
            cout << endl;
        }
    }
};

int main() {
    HashTable ht;

    // Insert some key-value pairs
    ht.insert(10, 100);
    ht.insert(20, 200);
    ht.insert(30, 300);
    ht.insert(25, 250); // Collision with key 20

    // Display the hash table
    cout << "Hash Table:" << endl;
    ht.display();
    cout << endl;

    // Search for a key
    int key = 20;
    cout << "Value corresponding to key " << key << ": " << ht.search(key) << endl;
    cout << endl;

    // Remove a key
    key = 20;
    cout << "Removing key " << key << ": " << (ht.remove(key) ? "Success" : "Key not found") << endl;
    cout << endl;

    // Display the hash table after removal
    cout << "Hash Table after removal:" << endl;
    ht.display();

    return 0;
}


#include <iostream>
#include <algorithm>
using namespace std;

class node {
public:
    int data;
    node* next;
    node(int d) {
        data = d;
        next = nullptr;
    }
};

void insert(node*& head, int val) {
    node* temp = head;
    while (temp->next) {
        temp = temp->next;
    }
    node* n = new node(val);
    temp->next = n;
}

void searchll(int n, node* head) {
    node* temp = head;
    int position = 1;

    while (temp != nullptr) {
        if (temp->data == n) {
            cout << "Element found in linked list at position: " << position << endl;
            return;
        }
        temp = temp->next;
        position++;
    }
    cout << "Element not found in linked list." << endl;
}

void searcharr(int n, int ar[], int s) {
    int start = 0;
    int end = s - 1;

    while (start <= end) {
        int mid = start + (end - start) / 2;
        if (ar[mid] == n) {
            cout << "Element found in array at index: " << mid << endl;
            return;
        }
        if (ar[mid] > n) {
            end = mid - 1;
        } else {
            start = mid + 1;
        }
    }
    cout << "Element not found in array." << endl;
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;
    cout << endl;

    int a[n];
    for (int i = 0; i < n; i++) {
        cout << "Enter element of array: ";
        cin >> a[i];
    }

    sort(a, a + n);

    int x;
    cout << "Element to be searched: ";
    cin >> x;

    searcharr(x, a, n);

    // Initialize the linked list
    node* head = new node(a[0]);
    for (int i = 1; i < n; i++) {  // Start from 1 as head is already initialized with a[0]
        insert(head, a[i]);
    }

    searchll(x, head);

    return 0;
}

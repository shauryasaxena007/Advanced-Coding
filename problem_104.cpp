
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

void insert(int val) {
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
}

void deleteNode(int val) {
    Node* temp = head;

    if (head == NULL) return;

    if (head->data == val) {
        head = head->next;
        delete temp;
        return;
    }

    while (temp->next != NULL) {
        if (temp->next->data == val) {
            Node* del = temp->next;
            temp->next = del->next;
            delete del;
            return;
        }

        temp = temp->next;
    }
}

void display() {
    Node* temp = head;

    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

int main() {
    insert(10);
    insert(20);
    insert(30);
    insert(40);

    cout << "Original List: ";
    display();

    deleteNode(30);

    cout << "After Deletion: ";
    display();

    return 0;
}
//delete in Linked list
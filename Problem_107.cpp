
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

bool detectCycle() {
    Node* slow = head;
    Node* fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) {
            return true;
        }
    }

    return false;
}

int main() {
    insert(10);
    insert(20);
    insert(30);
    insert(40);
    insert(50);

    // Create a cycle: 50 points to 20
    Node* temp = head;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = head->next;

    if (detectCycle()) {
        cout << "Cycle Detected";
    }
    else {
        cout << "No Cycle";
    }

    return 0;
}
//cycle detection in Linked list
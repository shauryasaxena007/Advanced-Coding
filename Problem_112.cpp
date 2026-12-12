
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* bottom;

    Node(int val) {
        data = val;
        next = NULL;
        bottom = NULL;
    }
};

// Merge two sorted linked lists
Node* merge(Node* a, Node* b) {

    if (a == NULL)
        return b;

    if (b == NULL)
        return a;

    Node* result;

    if (a->data < b->data) {
        result = a;
        result->bottom = merge(a->bottom, b);
    }
    else {
        result = b;
        result->bottom = merge(a, b->bottom);
    }

    result->next = NULL;

    return result;
}

// Flatten linked list
Node* flatten(Node* root) {

    if (root == NULL || root->next == NULL)
        return root;

    root->next = flatten(root->next);

    root = merge(root, root->next);

    return root;
}

// Print flattened list
void printList(Node* head) {

    while (head != NULL) {
        cout << head->data << " ";
        head = head->bottom;
    }
}

int main() {

    Node* head = new Node(5);

    head->bottom = new Node(7);
    head->bottom->bottom = new Node(8);
    head->bottom->bottom->bottom = new Node(30);

    head->next = new Node(10);
    head->next->bottom = new Node(20);

    head->next->next = new Node(19);
    head->next->next->bottom = new Node(22);
    head->next->next->bottom->bottom = new Node(50);

    head->next->next->next = new Node(28);
    head->next->next->next->bottom = new Node(35);
    head->next->next->next->bottom->bottom = new Node(40);

    head = flatten(head);

    cout << "Flattened Linked List: ";
    printList(head);

    return 0;
}
//flatten a linked list
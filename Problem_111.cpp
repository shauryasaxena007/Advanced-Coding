
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

Node* getIntersection(Node* head1, Node* head2) {

    Node* p1 = head1;
    Node* p2 = head2;

    while (p1 != p2) {

        p1 = (p1 == NULL) ? head2 : p1->next;
        p2 = (p2 == NULL) ? head1 : p2->next;
    }

    return p1;
}

int main() {

    // First List: 1 -> 2 -> 3
    Node* head1 = new Node(1);
    head1->next = new Node(2);
    head1->next->next = new Node(3);

    // Second List: 4 -> 5
    Node* head2 = new Node(4);
    head2->next = new Node(5);

    // Common part: 6 -> 7
    Node* common = new Node(6);
    common->next = new Node(7);

    // Connect both lists
    head1->next->next->next = common;
    head2->next->next = common;

    Node* ans = getIntersection(head1, head2);

    if (ans != NULL)
        cout << "Intersection Point: " << ans->data;
    else
        cout << "No Intersection";

    return 0;
}
//intersection point of two linked lists
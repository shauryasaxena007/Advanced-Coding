
#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;

    ListNode(int x) {
        val = x;
        next = NULL;
    }
};

// Insert node
void insert(ListNode*& head, int val) {
    ListNode* newNode = new ListNode(val);

    if (head == NULL) {
        head = newNode;
        return;
    }

    ListNode* temp = head;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
}

// Remove Nth node from end
ListNode* removeNthFromEnd(ListNode* head, int n) {

    ListNode dummy(0);
    dummy.next = head;

    ListNode* slow = &dummy;
    ListNode* fast = &dummy;

    // Move fast pointer n+1 steps
    for (int i = 0; i <= n; i++) {
        fast = fast->next;
    }

    // Move both pointers
    while (fast != NULL) {
        slow = slow->next;
        fast = fast->next;
    }

    // Delete target node
    ListNode* temp = slow->next;

    slow->next = slow->next->next;

    delete temp;

    return dummy.next;
}

// Display list
void display(ListNode* head) {
    while (head != NULL) {
        cout << head->val << " -> ";
        head = head->next;
    }
    cout << "NULL\n";
}

int main() {

    ListNode* head = NULL;

    int n, x, position;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter linked list elements: ";

    for (int i = 0; i < n; i++) {
        cin >> x;
        insert(head, x);
    }

    cout << "Enter N (position from end): ";
    cin >> position;

    head = removeNthFromEnd(head, position);

    cout << "Updated Linked List: ";
    display(head);

    return 0;
}
// Remove Nth node from end of linked list
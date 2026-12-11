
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

// Reverse linked list
ListNode* reverseList(ListNode* head) {

    ListNode* prev = NULL;
    ListNode* curr = head;

    while (curr != NULL) {

        ListNode* nextNode = curr->next;

        curr->next = prev;

        prev = curr;
        curr = nextNode;
    }

    return prev;
}

// Check palindrome
bool isPalindrome(ListNode* head) {

    if (head == NULL || head->next == NULL)
        return true;

    ListNode* slow = head;
    ListNode* fast = head;

    // Find middle
    while (fast->next != NULL &&
           fast->next->next != NULL) {

        slow = slow->next;
        fast = fast->next->next;
    }

    // Reverse second half
    ListNode* secondHalf = reverseList(slow->next);

    ListNode* firstHalf = head;

    // Compare both halves
    while (secondHalf != NULL) {

        if (firstHalf->val != secondHalf->val)
            return false;

        firstHalf = firstHalf->next;
        secondHalf = secondHalf->next;
    }

    return true;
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

    int n, x;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter linked list elements: ";

    for (int i = 0; i < n; i++) {
        cin >> x;
        insert(head, x);
    }

    cout << "Linked List: ";
    display(head);

    if (isPalindrome(head))
        cout << "Palindrome Linked List";
    else
        cout << "Not a Palindrome Linked List";

    return 0;
}
// Check if a linked list is a palindrome
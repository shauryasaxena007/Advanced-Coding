#include<iostream>
using namespace std;

struct ListNode{
 int val;
 ListNode* next;

    ListNode(int x){
        val = x;
        next =NULL;
    }


};
// insert node
void insert(ListNode*& head, int val){
    ListNode* newNode = new ListNode(val);
    if(head == NULL){
        head = newNode;
        return;
    }
    ListNode* temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newNode;
}
//merge two sorted linked list
ListNode* mergeTwoLists(ListNode* l1, ListNode* l2) {
    ListNode* dummy(0);
    ListNode* tail = dummy;

    while(l1 != NULL && l2 != NULL){
        if(l1->val < l2->val){
            tail->next = l1;
            l1 = l1->next;
        }else{
            tail->next = l2;
            l2 = l2->next;
        }
        tail = tail->next;
    }
    if(l1 != NULL){
        tail->next = l1;
    }
    if(l2 != NULL){
        tail->next = l2;
    }
    return dummy->next;
}

//display linked list
void display(ListNode* head){
    ListNode* temp = head;
    while(temp != NULL){
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;
}
int main(){
    ListNode* head1 = NULL;
    ListNode* head2 = NULL;

    insert(head1, 1);
    insert(head1, 3);
    insert(head1, 5);

    insert(head2, 2);
    insert(head2, 4);
    insert(head2, 6);

    cout << "List 1: ";
    display(head1);

    cout << "List 2: ";
    display(head2);

    ListNode* mergedHead = mergeTwoLists(head1, head2);
    cout << "Merged List: ";
    display(mergedHead);

    return 0;
}
//merge two sorted linked list
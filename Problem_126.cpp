
#include <iostream>
using namespace std;

class Deque {
    int *arr;
    int size;
    int front, rear;

public:
    Deque(int n) {
        size = n;
        arr = new int[size];
        front = rear = -1;
    }

    bool isEmpty() {
        return front == -1;
    }

    bool isFull() {
        return (rear + 1) % size == front;
    }

    // Insert from front
    void insertFront(int value) {
        if (isFull()) {
            cout << "Deque is Full\n";
            return;
        }

        if (isEmpty()) {
            front = rear = 0;
        }
        else {
            front = (front - 1 + size) % size;
        }

        arr[front] = value;
        cout << value << " inserted at front\n";
    }

    // Insert from rear
    void insertRear(int value) {
        if (isFull()) {
            cout << "Deque is Full\n";
            return;
        }

        if (isEmpty()) {
            front = rear = 0;
        }
        else {
            rear = (rear + 1) % size;
        }

        arr[rear] = value;
        cout << value << " inserted at rear\n";
    }

    // Delete from front
    void deleteFront() {
        if (isEmpty()) {
            cout << "Deque is Empty\n";
            return;
        }

        cout << "Deleted: " << arr[front] << endl;

        if (front == rear) {
            front = rear = -1;
        }
        else {
            front = (front + 1) % size;
        }
    }

    // Delete from rear
    void deleteRear() {
        if (isEmpty()) {
            cout << "Deque is Empty\n";
            return;
        }

        cout << "Deleted: " << arr[rear] << endl;

        if (front == rear) {
            front = rear = -1;
        }
        else {
            rear = (rear - 1 + size) % size;
        }
    }

    void getFront() {
        if (isEmpty()) {
            cout << "Deque is Empty\n";
            return;
        }

        cout << "Front: " << arr[front] << endl;
    }

    void getRear() {
        if (isEmpty()) {
            cout << "Deque is Empty\n";
            return;
        }

        cout << "Rear: " << arr[rear] << endl;
    }

    void display() {
        if (isEmpty()) {
            cout << "Deque is Empty\n";
            return;
        }

        int i = front;

        while (true) {
            cout << arr[i] << " ";

            if (i == rear)
                break;

            i = (i + 1) % size;
        }

        cout << endl;
    }

    ~Deque() {
        delete[] arr;
    }
};

int main() {
    Deque dq(5);

    dq.insertRear(10);
    dq.insertRear(20);
    dq.insertRear(30);

    dq.display();

    dq.insertFront(5);
    dq.display();

    dq.deleteFront();
    dq.deleteRear();

    dq.display();

    dq.getFront();
    dq.getRear();

    return 0;
}
//Dequeue
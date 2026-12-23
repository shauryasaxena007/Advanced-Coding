#include <iostream>
#include <queue>
using namespace std;

int main() {
    priority_queue<int> pq;

    pq.push(10);
    pq.push(30);
    pq.push(20);
    pq.push(50);

    cout << pq.top() << endl;  // 50

    pq.pop();

    cout << pq.top() << endl;  // 30

    return 0;
}
//priority queue
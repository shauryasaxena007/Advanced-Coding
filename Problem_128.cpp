#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
    priority_queue<int, vector<int>, greater<int>> pq;

    pq.push(10);
    pq.push(30);
    pq.push(20);
    pq.push(5);

    cout << pq.top() << endl;  // 5

    pq.pop();

    cout << pq.top() << endl;  // 10

    return 0;
}//min heap
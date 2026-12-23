#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {

    string str = "aabbcdde";

    queue<char> q;
    vector<int> freq(256, 0);

    for (char ch : str) {

        freq[ch]++;

        q.push(ch);

        while (!q.empty() && freq[q.front()] > 1) {
            q.pop();
        }

        if (!q.empty()) {
            cout << q.front() << " ";
        }
        else {
            cout << -1 << " ";
        }
    }

    return 0;
}//first non-repeating character in a stream
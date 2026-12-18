
#include <iostream>
#include <stack>
#include <vector>
using namespace std;

int main() {

    int arr[] = {4, 5, 2, 10, 8};
    int n = 5;

    vector<int> ans(n);

    stack<int> s;

    for (int i = n - 1; i >= 0; i--) {

        // Remove smaller or equal elements
        while (!s.empty() && s.top() <= arr[i]) {
            s.pop();
        }

        // Find next greater element
        if (s.empty()) {
            ans[i] = -1;
        }
        else {
            ans[i] = s.top();
        }

        // Push current element
        s.push(arr[i]);
    }

    // Print answer
    for (int i = 0; i < n; i++) {
        cout << ans[i] << " ";
    }

    return 0;
}
//Next Greater Element
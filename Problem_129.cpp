#include <iostream>
#include <vector>
#include <deque>
using namespace std;

vector<int> maxSlidingWindow(vector<int>& arr, int k) {

    deque<int> dq;
    vector<int> ans;

    for (int i = 0; i < arr.size(); i++) {

        // Remove elements outside window
        while (!dq.empty() && dq.front() <= i - k) {
            dq.pop_front();
        }

        // Remove smaller elements
        while (!dq.empty() && arr[dq.back()] <= arr[i]) {
            dq.pop_back();
        }

        dq.push_back(i);

        // Store maximum
        if (i >= k - 1) {
            ans.push_back(arr[dq.front()]);
        }
    }

    return ans;
}

int main() {

    vector<int> arr = {1, 3, -1, -3, 5, 3, 6, 7};

    int k = 3;

    vector<int> ans = maxSlidingWindow(arr, k);

    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}//sliding window maximum
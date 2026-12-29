
#include <bits/stdc++.h>
using namespace std;

int longestConsecutive(vector<int>& arr) {

    unordered_set<int> st;

    for (int x : arr) {
        st.insert(x);
    }

    int longest = 0;

    for (int num : st) {

        // Check starting point
        if (st.find(num - 1) == st.end()) {

            int currentNum = num;
            int count = 1;

            while (st.find(currentNum + 1) != st.end()) {

                currentNum++;
                count++;
            }

            longest = max(longest, count);
        }
    }

    return longest;
}

int main() {

    vector<int> arr = {100, 4, 200, 1, 3, 2};

    cout << "Longest Consecutive Length: "
         << longestConsecutive(arr);

    return 0;
}
//longest consecutive sequence
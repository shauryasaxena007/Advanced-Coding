
#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> stockSpan(vector<int>& prices) {

    int n = prices.size();

    vector<int> ans(n);
    stack<int> st;

    for(int i = 0; i < n; i++) {

        // Remove smaller or equal prices
        while(!st.empty() &&
              prices[st.top()] <= prices[i]) {

            st.pop();
        }

        // Calculate span
        if(st.empty()) {
            ans[i] = i + 1;
        }
        else {
            ans[i] = i - st.top();
        }

        // Store current index
        st.push(i);
    }

    return ans;
}

int main() {

    vector<int> prices = {100, 80, 60, 70, 60, 75, 85};

    vector<int> ans = stockSpan(prices);

    for(int x : ans) {
        cout << x << " ";
    }

    return 0;
}
//Stock Span
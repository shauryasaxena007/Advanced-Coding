#include <iostream>
#include <vector>
#include <unordered_map>
#include <queue>
using namespace std;

vector<int> topKFrequent(vector<int>& nums, int k) {

    unordered_map<int, int> mp;

    for(int num : nums) {
        mp[num]++;
    }

    priority_queue<pair<int, int>> pq;

    for(auto it : mp) {

        pq.push({it.second, it.first});
    }

    vector<int> ans;

    while(k-- && !pq.empty()) {

        ans.push_back(pq.top().second);

        pq.pop();
    }

    return ans;
}

int main() {

    vector<int> nums = {1, 1, 1, 2, 2, 3};

    int k = 2;

    vector<int> ans = topKFrequent(nums, k);

    for(int x : ans) {
        cout << x << " ";
    }

    return 0;
}//top k frequent elements
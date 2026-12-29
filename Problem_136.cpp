#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int subarraySum(vector<int>& nums, int k) {

    unordered_map<int, int> mp;

    int prefixSum = 0;
    int count = 0;

    mp[0] = 1;

    for(int num : nums) {

        prefixSum += num;

        int remaining = prefixSum - k;

        if(mp.find(remaining) != mp.end()) {
            count += mp[remaining];
        }

        mp[prefixSum]++;
    }

    return count;
}

int main() {

    vector<int> nums = {1, 2, 3};
    int k = 3;

    cout << subarraySum(nums, k);

    return 0;
}//subarray sum equals k
#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {2, 7, 11, 15};
    int target = 9;

    unordered_map<int, int> mp;

    for(int i = 0; i < arr.size(); i++) {

        int complement = target - arr[i];

        if(mp.find(complement) != mp.end()) {
            cout << "Indices: "
                 << mp[complement] << " " << i << endl;

            cout << "Elements: "
                 << complement << " " << arr[i] << endl;

            return 0;
        }

        mp[arr[i]] = i;
    }

    cout << "Pair not found";

    return 0;
}//two sum in hashing
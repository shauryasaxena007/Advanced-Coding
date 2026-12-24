#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int arr[] = {10, 20, 10, 30, 20, 10, 40};
    int n = 7;

    unordered_map<int, int> freq;

    for(int i = 0; i < n; i++) {
        freq[arr[i]]++;
    }

    for(auto it : freq) {
        cout << it.first << " -> " << it.second << endl;
    }

    return 0;
}//frequency of elements in an array in hashing
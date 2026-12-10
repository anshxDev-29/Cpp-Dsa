#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int longestSubarray(vector<int>& arr, int k) {
    unordered_map<long long, int> mp;

    long long sum = 0;
    int maxLen = 0;

    for (int i = 0; i < arr.size(); i++) {

        sum += arr[i];

        // Case 1: Subarray starts from index 0
        if (sum == k) {
            maxLen = max(maxLen, i + 1);
        }

        // Case 2: Check if required prefix sum exists
        long long rem = sum - k;

        if (mp.find(rem) != mp.end()) {
            int len = i - mp[rem];
            maxLen = max(maxLen, len);
        }

        // Store only the first occurrence
        if (mp.find(sum) == mp.end()) {
            mp[sum] = i;
        }
    }

    return maxLen;
}

int main() {
    vector<int> arr = {1, -1, 5, -2, 3};
    int k = 3;
    int result = longestSubarray(arr, k);
    cout << "Length of the longest subarray with sum " << k << " is: " << result << endl;
    return 0;
}
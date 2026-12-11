#include<bits/stdc++.h>
using namespace std;
int majorityElement(int arr[], int n) {
    unordered_map<int, int> countMap;
    for (int i = 0; i < n; i++) {
        countMap[arr[i]]++;
        if (countMap[arr[i]] > n / 2) {
            return arr[i];
        }
    }
    return -1; // Return -1 if no majority element is found
}
#include<iostream>
#include<vector>
using namespace std;
void sort(int arr[], int n) {
    for (int i = 0; i < n-1; i++) {
        int minIndex = i;
        for (int j = i+1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        swap(arr[minIndex], arr[i]);
    }
}
void twosum(vector<int>& nums, int target) {
    sort(nums.data(), nums.size());
    int left = 0;
    int right = nums.size() - 1;
    while (left < right) {
        int sum = nums[left] + nums[right];
        if (sum == target) {
            cout << left << " " << right << endl;
            return;
        } else if (sum < target) {
            left++;
        } else {
            right--;
        }
    }
}
int main() {
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;
    twosum(nums, target);
    return 0;
}
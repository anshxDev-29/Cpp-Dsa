#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void leftRotateByOne(vector<int>& nums) {
        int n = nums.size();

        // Arrays with at most one element remain unchanged.
        if (n <= 1) {
            return;
        }

        // Save the first value before shifting overwrites it.
        int first = nums[0];

        // Move every remaining element one position to the left.
        for (int index = 1; index < n; index++) {
            nums[index - 1] = nums[index];
        }

        // Place the saved first value at the end.
        nums[n - 1] = first;
    }
};

int main() {
    vector<int> nums = {1, 2, 3, 4, 5};

    Solution solution;
    solution.leftRotateByOne(nums);

    for (int num : nums) {
        cout << num << " ";
    }

    return 0;
}
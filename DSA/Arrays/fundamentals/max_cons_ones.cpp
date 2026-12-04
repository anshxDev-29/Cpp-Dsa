#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int currentCount = 0;
        int maxCount = 0;

        for (int num : nums) {
            // A 1 extends the current streak.
            if (num == 1) {
                currentCount++;
                maxCount = max(maxCount, currentCount);
            }
            // A zero breaks the current streak.
            else {
                currentCount = 0;
            }
        }

        return maxCount;
    }
};

int main() {
    vector<int> nums = {1, 1, 0, 1, 1, 1};

    Solution solution;
    cout << solution.findMaxConsecutiveOnes(nums) << endl;

    return 0;
}
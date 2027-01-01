class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxsum=INT_MIN;
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            if(sum>maxsum)maxsum=sum;
            if(sum<0)sum=0;
        }
        return maxsum;
    }
};
int main() {
    vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};

    // instance for class Solution
    Solution sol;
    int result = sol.maxSubArray(nums);

    // Print the maximum subarray sum.
    cout << "Maximum subarray sum: " << result << '\n';
}
class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> ans(2,INT_MIN);
        int ct1 = 0;
        int ct2 = 0;
        for(int i = 0; i < nums.size(); i++){
            if(ans[0] == INT_MIN && ans[1] != nums[i]){
                ans[0] = nums[i];
                ct1++;
            }
            else if(ans[1] == INT_MIN && ans[0] != nums[i]){
                ans[1] = nums[i];
                ct2++;
            }
            else if(nums[i] == ans[0]) ct1++;
            else if(nums[i] == ans[1]) ct2++;
            else {
                ct1--;
                ct2--;
            }
            if(ct1 == 0)ans[0] = INT_MIN;
            if(ct2 == 0)ans[1] = INT_MIN;
        }
        ct1 = 0;
        ct2 = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == ans[0]) ct1++;
            if(nums[i] == ans[1]) ct2++;
        }
        if (ct2 <= nums.size() / 3) ans.erase(ans.begin() + 1);
        if (ct1 <= nums.size() / 3) ans.erase(ans.begin() + 0);
        return ans;
    }
};

int main() {
    vector<int> nums = {3, 2, 3};

    // instance for class Solution
    Solution sol;
    vector<int> result = sol.majorityElement(nums);

    // Print the majority elements.
    cout << "Majority elements: ";
    for (int value : result) {
        cout << value << ' ';
    }
    cout << '\n';
}
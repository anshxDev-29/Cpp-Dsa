#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    vector<int> intersectionArray(vector<int>& nums1, vector<int>& nums2) {
        vector<int> intersectionResult;

        int n = nums1.size();
        int m = nums2.size();

        int i = 0;
        int j = 0;

        while (i < n && j < m) {
            if (nums1[i] < nums2[j]) {
                i++;
            }
            else if (nums1[i] > nums2[j]) {
                j++;
            }
            else {
                    intersectionResult.push_back(nums1[i]);

                i++;
                j++;
            }
        }

        return intersectionResult;
    }
};

int main() {
    vector<int> nums1 = {1, 2, 4, 5, 6};
    vector<int> nums2 = {2, 3, 5, 7};

    Solution s;
    vector<int> result = s.intersectionArray(nums1, nums2);

    for (int value : result) {
        cout << value << " ";
    }

    return 0;
}
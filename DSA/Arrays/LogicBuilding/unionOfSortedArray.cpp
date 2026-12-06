#include<iostream>
#include<vector>
#include<set>
using namespace std;

class Solution {
public:
    vector<int> unionArray(vector<int>& nums1, vector<int>& nums2) {
        set<int>result;
        for(int value : nums1){
            result.insert(value);
        }
        for(int value : nums2){
            result.insert(value);
        }
        vector<int>res(
            result.begin(),
            result.end()
        );
        return res;
    }
};

int main(){
    vector<int>nums1={1,2,4,5,6};
    vector<int>nums2={2,3,5,7};
    Solution s;
    vector<int>result=s.unionArray(nums1, nums2);
    for(int value : result){
        cout<<value<<" ";
    }
    return 0;
}
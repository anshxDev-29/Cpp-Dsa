#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    void sortColors(vector<int>& nums) {
        int ct=0,st=0,ft=0;
        for(int value:nums){
            if(value==0)ct++;
            if(value==1)st++;
            if(value==2)ft++;
        }
        for(int i=0;i<ct;i++){
            nums[i]=0;
        }
        for(int i=ct;i<ct+st;i++){
            nums[i]=1;
        }
        for(int i=ct+st;i<ct+st+ft;i++){
            nums[i]=2;
        }


    }
};

int main(){
    vector<int> nums = {2,0,2,1,1,0};
    Solution sol;
    sol.sortColors(nums);
    for(int i=0;i<nums.size();i++){
        cout<<nums[i]<<" ";
    }
    return 0;
}
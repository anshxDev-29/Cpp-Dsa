#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    string largestOddNumber(string num) {
        for(int i = num.length()-1; i>=0; i--){
            if((num[i] - '0') % 2 != 0){
                return num.substr(0, i + 1);
            }
        }
        return "";
    }
};

int main(){
    string num = "35427";
    Solution sol;
    string result = sol.largestOddNumber(num);
    cout << result;
    return 0;
}
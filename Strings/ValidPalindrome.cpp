#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    bool isPalindrome(string s) {
         int n = s.size();
         string st;
			for(int i=0;i<n;i++){
               if((s[i]>=65 && s[i]<=90)||(s[i]>=48 && s[i]<=57)){
                st.push_back(s[i]);
               }
               else if(s[i]>=97 && s[i]<=122){
                s[i]-=32;
                st.push_back(s[i]);
               }
               else{
                continue;
               }
            }
            int m=st.size();
            for(int i=0;i<m/2;i++){
                if(st[i]!=st[m-i-1]){
                    return false;
                }
            }
            return true; 
    }
};
int main(){
    string s="A man, a plan, a canal: Panama";
    Solution sol;
    bool result=sol.isPalindrome(s);
    if(result){
        cout<<"true";
    }
    else{
        cout<<"false";
    }
    return 0;
}
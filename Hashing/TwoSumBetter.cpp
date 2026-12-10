#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
void twosum(int arr[],int n,int target){
    unordered_map<int,int> mp;
    for(int i=0;i<n;i++){
        int complement = target - arr[i];
        if(mp.find(complement) != mp.end()){
            cout<<mp[complement]<<" "<<i<<endl;
        }
        mp[arr[i]] = i;
    }
}
int main(){
    int arr[]={2,7,11,15};
    int n=sizeof(arr)/sizeof(arr[0]);
    int target=9;
    twosum(arr,n,target);
    return 0;
}
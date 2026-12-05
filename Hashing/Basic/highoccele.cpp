/*296. Highest Occurring Element in an Array
Given an array nums of n integers, find the most frequent element in it i.e., 
the element that occurs the maximum number of times.
 If there are multiple elements that appear a maximum number of times, 
 find the smallest of them.

*/

class Solution {
public:
    int mostFrequentElement(vector<int>& nums) {
        unordered_map<int, int> mp ;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }

        int freq=0;
        int res=0;
    
        for(auto& it:mp){
            if (it.second>freq){
                freq=it.second;
                res=it.first;
            }
            else if (it.second==freq && it.first<res){
                res=it.first;
            }
        }
        return res;
    }
};
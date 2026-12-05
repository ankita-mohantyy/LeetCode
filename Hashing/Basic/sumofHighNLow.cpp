class Solution {
public:
    int sumHighestAndLowestFrequency(vector<int>& nums) {
        map<int, int> mp ;
        for(int i:nums){
            mp[i]++;
        }
        int maxf=0,minf=INT_MAX;
        int sum=0;

        for (auto it : mp) {
            maxf= max(maxf, it.second);
            minf= min(minf, it.second);
        }
    
        sum=maxf+minf;
        
        return sum;
    }
};

class Solution {
public:
    int secondMostFrequentElement(vector<int>& nums) {
        map<int, int> mp ;
        for(int i:nums){
            mp[i]++;
        }
        int maxf=0,secmaxf=0;
        int res=-1;

        for (auto it : mp) {
            maxf= max(maxf, it.second);
        }
        for (auto it : mp) {
            if(it.second<maxf && it.second>secmaxf){
                secmaxf=it.second;
                res=it.first;
            }
        }
        
        return res;

    }
};
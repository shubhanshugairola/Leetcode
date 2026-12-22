class Solution {
public:
    int singleNumber(vector<int>& nums) {
      map<int,int>mp;
        for(auto n:nums){
            mp[n]++;
        }
        for(auto p:mp){
            if(p.second==1){
                return p.first;
            }
        }
        return -1;
    }
};
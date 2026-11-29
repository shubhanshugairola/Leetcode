// class Solution {
// public:
//     int majorityElement(vector<int>& nums) {
      
//       unordered_map<int,int>mp;
//       int res=0;
//       int maj=0;
//       for(int n:nums){
//         mp[n]=1+mp[n];
//         if(mp[n]>maj){
//             res=n;
//             maj=mp[n];
//         }
//       }
// return res;


//     }
// };
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate = 0;
        int count = 0;
        
        for (int num : nums) {
            if (count == 0) {
                candidate = num;
            }
            if (num == candidate) {
                count++;
            } else {
                count--;
            }
        }
        return candidate;
    }
};
















//     int n=nums.size();
    //     int p=n/2;
    //    int cnt;

    //     for(int i=0;i<n;i++){
    //         cnt=0;
    //         for(int j=0;j<n;j++){
    //             if(nums[i]==nums[j])
    //             cnt++;
    //         }
    //         if(cnt>p)return nums[i];
    //     }
    //     return -1;

    // }





    // approach 2
     // map<int,int>mp;
    // for(int i=0;i<nums.size();i++){
    //     mp[nums[i]]++;
    // }
    // for(auto i:mp){
    //     if(i.second>(nums.size()/2)){
    //         return i.first;
    //     }
    // }
    // return -1;
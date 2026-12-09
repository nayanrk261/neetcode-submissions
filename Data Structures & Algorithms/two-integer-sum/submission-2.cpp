class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>mp;
        vector<int>ans;
        for(int i=0; i<nums.size(); i++){
            int n = target - nums[i];
            if(mp.count(n)){
                ans.insert(ans.end(), {mp[i], i});
                return ans;
            }
            mp[nums[i]] = i;
        }
        //return ans;
    }
};

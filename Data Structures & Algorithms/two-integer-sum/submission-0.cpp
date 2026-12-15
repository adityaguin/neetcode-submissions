class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int, int>mp;

        vector<int>ans= {-1,-1};

        for(int i = 0; i < nums.size(); i++){
            if(mp.find(target - nums[i]) != mp.end()){
                ans = {i, mp[target - nums[i]]};
                sort(ans.begin(), ans.end());
                return ans;
            }
            mp[nums[i]] = i;
        }

        return ans;
    }
};

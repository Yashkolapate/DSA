class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int j=0;
        unordered_map<int,int>mp(nums.size());
        for(int j=0;j<nums.size();j++){
            mp[nums[j]]=j;
        }
        for(auto &op :operations){
            int oldval=op[0];
            int newval=op[1];
            int idx=mp[oldval];
            mp.erase(oldval);
            mp[newval]=idx;
            nums[idx]=newval;
        }
        return nums;
    }
};
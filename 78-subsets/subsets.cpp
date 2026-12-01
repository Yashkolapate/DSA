class Solution {
public:
   vector <vector<int>> ans;
   vector <int> ss;

   void subset(vector <int>& nums,int st){
        ans.push_back(ss);
        for(int i=st;i<nums.size();i++){
            ss.push_back(nums[i]);
            subset(nums,i+1);
            ss.pop_back();
        }
   }
    vector<vector<int>> subsets(vector<int>& nums) {
         subset(nums,0);
         return ans;
    }
};
class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        stack <pair<int,int>>ans;
        int n=nums.size();
        vector <int> res(n,-1);
        for(int i=0;i<2*n;i++){
            int idx=i%n;
            while(!ans.empty() && ans.top().second < nums[idx]){
                res[ans.top().first]=nums[idx];
                ans.pop();
            }
            if(i<n){
                ans.push({i,nums[i]});
            }
        }

        return res;
    }
};
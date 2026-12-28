class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map <int,int> mp;
        stack <int> ans;
           for(int j=0;j<nums2.size();j++){
               while(!ans.empty() && nums2[j]>ans.top()){
                   mp[ans.top()]=nums2[j];
                   ans.pop();
               }
               ans.push(nums2[j]);
        }
        
        while(!ans.empty()){
            mp[ans.top()]=-1;
            ans.pop();
        }
        vector <int>arr;
        for(int i=0;i<nums1.size();i++){
            arr.push_back(mp[nums1[i]]);
        }
        return arr;
      
    }
};
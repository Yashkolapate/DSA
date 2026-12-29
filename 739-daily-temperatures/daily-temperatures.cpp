class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& tem) {
         stack<pair<int,int>>ans;
         for(int i=0;i<tem.size();i++){
            while(!ans.empty() && ans.top().second<tem[i]){
                 tem[ans.top().first]=i-ans.top().first;
                 ans.pop();
            }

            ans.push({i,tem[i]});
         }

         while(!ans.empty()){
            tem[ans.top().first]=0;
            ans.pop();
         }
         return tem;
    }
};
class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        stack <pair<int,int>> ans;
        for(int i=0;i<prices.size();i++){
            while(!ans.empty() && ans.top().second>=prices[i]){
                  prices[ans.top().first]=ans.top().second-prices[i];
                  ans.pop();
            }
            ans.push({i,prices[i]});
        }

        return prices;
      
    }
};
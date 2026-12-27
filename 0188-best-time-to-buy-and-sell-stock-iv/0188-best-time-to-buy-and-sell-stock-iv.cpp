class Solution {
public:
    // space optm. bottom up appraoch from buy and sell stocks 3
    int maxProfit(int k, vector<int>& prices) {
        int n=prices.size();
        vector<vector<int>>next(2,vector<int>(k+1,0)),curr(2,vector<int>(k+1,0));
        for(int ind=n-1;ind>=0;ind--){
            for(int buy=1;buy>=0;buy--){
                for(int cap=1;cap<=k;cap++){
                    long profit=0;
                     if(buy)
                     profit=max(-prices[ind]+next[0][cap],next[1][cap]);
                     else
                    profit=max(prices[ind]+next[1][cap-1],next[0][cap]);
                     curr[buy][cap]=profit;
                }
            }
            next=curr;
        }
        return next[1][k];
    }
};
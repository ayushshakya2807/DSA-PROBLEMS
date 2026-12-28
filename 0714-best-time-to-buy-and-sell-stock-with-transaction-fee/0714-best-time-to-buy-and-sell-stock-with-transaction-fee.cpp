class Solution {
public:
    //top down memoized
    int f(int ind,int buy,vector<vector<int>>&dp,vector<int>&prices,int c){
        int n=prices.size();
        if(ind==n) return 0;
        long profit=0;
        if(dp[ind][buy]!=-1)
        return dp[ind][buy];
        if(buy)
        profit=max(-prices[ind]+f(ind+1,0,dp,prices,c),f(ind+1,1,dp,prices,c));
        else
        profit=max(prices[ind]+f(ind+1,1,dp,prices,c)-c,f(ind+1,0,dp,prices,c));
        return dp[ind][buy]=profit;
    }
    int maxProfit(vector<int>& prices, int fee) {
        int n=prices.size(),c=0;
        vector<vector<int>>dp(n,vector<int>(2,-1));
        int profit=f(0,1,dp,prices,fee);
        return profit-(c*fee);
    }
};
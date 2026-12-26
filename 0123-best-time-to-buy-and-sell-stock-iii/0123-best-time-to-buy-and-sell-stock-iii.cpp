class Solution {
public:
    //top down memoized dp
    int f(int ind,int buy,int cap,vector<vector<vector<int>>>&dp,vector<int>&prices){
        int n=prices.size();
        if(ind==n||cap==0)
        return 0;
        long profit=0;
        if(dp[ind][buy][cap]!=-1)
        return dp[ind][buy][cap];
        if(buy)
        profit=max(-prices[ind]+f(ind+1,0,cap,dp,prices),f(ind+1,1,cap,dp,prices));
        else
        profit=max(prices[ind]+f(ind+1,1,cap-1,dp,prices),f(ind+1,0,cap,dp,prices));
        return dp[ind][buy][cap]=profit;
    }
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<vector<vector<int>>> dp(n,vector<vector<int>>(2,vector<int>(3,-1)));
        return (int)f(0,1,2,dp,prices);
    }
};
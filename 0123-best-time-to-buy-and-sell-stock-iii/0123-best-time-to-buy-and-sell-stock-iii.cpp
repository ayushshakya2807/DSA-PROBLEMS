class Solution {
public:
    //alternative top down
    int f(int ind,int trans,vector<vector<int>>&dp,vector<int>&prices){
        int n=prices.size();
        if(ind==n||trans==4)
        return 0;
        if(dp[ind][trans]!=-1)
        return dp[ind][trans];
        long profit=0;
        if(trans%2==0)
        profit=max(-prices[ind]+f(ind+1,trans+1,dp,prices),f(ind+1,trans,dp,prices));
        else
        profit=max(prices[ind]+f(ind+1,trans+1,dp,prices),f(ind+1,trans,dp,prices));
        return dp[ind][trans]=profit;

    }
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
       vector<vector<int>>dp(n,vector<int>(4,-1));
       return f(0,0,dp,prices);
    }
};
class Solution {
public:
    // alternative approach from dp37
    int f(int ind,int trans,vector<vector<int>>&dp,vector<int>&prices,int k){
        int n=prices.size();
        if(ind==n||trans==2*k)
        return 0;
        if(dp[ind][trans]!=-1)
        return dp[ind][trans];
        long profit=0;
        if(trans%2==0)
        profit=max(-prices[ind]+f(ind+1,trans+1,dp,prices,k),f(ind+1,trans,dp,prices,k));
        else
        profit=max(prices[ind]+f(ind+1,trans+1,dp,prices,k),f(ind+1,trans,dp,prices,k));
        return dp[ind][trans]=profit;

    }
    int maxProfit(int k, vector<int>& prices) {
        int n=prices.size();
        vector<vector<int>>dp(n,vector<int>(2*k,-1));
        return f(0,0,dp,prices,k);
    }
};
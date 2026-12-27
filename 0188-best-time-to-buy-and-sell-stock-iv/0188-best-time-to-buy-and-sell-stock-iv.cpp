class Solution {
public:
    // alternative approach from dp37 bottom up tabulation
    int maxProfit(int k, vector<int>& prices) {
        int n=prices.size();
        vector<vector<int>>dp(n+1,vector<int>(2*k+1,-0));
       for(int ind=n-1;ind>=0;ind--){
        for(int trans=2*k-1;trans>=0;trans--){
            long profit=0;
            if(trans%2==0)
            profit=max(-prices[ind]+dp[ind+1][trans+1],dp[ind+1][trans]);
            else
            profit=max(prices[ind]+dp[ind+1][trans+1],dp[ind+1][trans]);
            dp[ind][trans]=profit;
        }
       }
       return dp[0][0];
    }
};
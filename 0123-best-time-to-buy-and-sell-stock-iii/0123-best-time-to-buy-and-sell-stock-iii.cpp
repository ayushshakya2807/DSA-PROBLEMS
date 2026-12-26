class Solution {
public:
    //bottom up tabulation
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<vector<vector<int>>> dp(n+1,vector<vector<int>>(2,vector<int>(3,0)));
        for(int ind=0;ind<n;ind++){
            for(int buy=0;buy<=1;buy++){
                dp[ind][buy][0]=0;
            }
        }
        for(int buy=0;buy<=1;buy++){
            for(int cap=0;cap<=2;cap++){
                dp[0][buy][cap]=0;
            }
        }
        for(int ind=n-1;ind>=0;ind--){
            for(int buy=1;buy>=0;buy--){
                for(int cap=1;cap<=2;cap++){
                    long profit=0;
                     if(buy)
                     profit=max(-prices[ind]+dp[ind+1][0][cap],dp[ind+1][1][cap]);
                     else
                    profit=max(prices[ind]+dp[ind+1][1][cap-1],dp[ind+1][0][cap]);
                     dp[ind][buy][cap]=profit;
                }
            }
        }
        return dp[0][1][2];
    }
};
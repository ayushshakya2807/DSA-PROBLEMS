class Solution {
public:
    //bottom up tabulation and space optm.
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<vector<int>>next(2,vector<int>(3,0)),curr(2,vector<int>(3,0));
        for(int ind=n-1;ind>=0;ind--){
            for(int buy=1;buy>=0;buy--){
                for(int cap=1;cap<=2;cap++){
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
        return next[1][2];
    }
};
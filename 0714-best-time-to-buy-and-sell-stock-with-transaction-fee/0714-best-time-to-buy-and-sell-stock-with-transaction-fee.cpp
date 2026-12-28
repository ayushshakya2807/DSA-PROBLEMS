class Solution {
public:
    //bottom up tabulation and space optm.
    int maxProfit(vector<int>& prices, int fee) {
        int n=prices.size();
        vector<int>next(2,0),curr(2,0);
        for(int ind=n-1;ind>=0;ind--){
            for(int buy=1;buy>=0;buy--){
                long profit=0;
                if(buy)
                profit=max(-prices[ind]+next[0],next[1]);
                else
                profit=max(prices[ind]+next[1]-fee,next[0]);
                curr[buy]=profit;
            }
            next=curr;
        }
        return next[1];
    }
};
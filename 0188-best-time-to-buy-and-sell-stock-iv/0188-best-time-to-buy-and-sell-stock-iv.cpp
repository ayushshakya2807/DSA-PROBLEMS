class Solution {
public:
    // alternative approach from dp37 bottom up tabulation and space optm.
    int maxProfit(int k, vector<int>& prices) {
        int n=prices.size();
        vector<int>next(2*k+1,0),curr(2*k+1,0);
       for(int ind=n-1;ind>=0;ind--){
        for(int trans=2*k-1;trans>=0;trans--){
            long profit=0;
            if(trans%2==0)
            profit=max(-prices[ind]+next[trans+1],next[trans]);
            else
            profit=max(prices[ind]+next[trans+1],next[trans]);
            curr[trans]=profit;
        }
        next=curr;
       }
       return next[0];
    }
};
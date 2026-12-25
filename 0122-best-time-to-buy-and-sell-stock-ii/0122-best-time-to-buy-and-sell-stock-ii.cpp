class Solution {
public:
    //bottom up tabulation and space optm.
    int maxProfit(vector<int>& prices) {
     int n=prices.size();
     vector<long>next(2,0),curr(2,0);
     next[0]=next[1]=0;
     for(int i=n-1;i>=0;i--){
        for(int j=0;j<=1;j++){
            long profit=0;
            if(j)
            profit=max(-prices[i]+next[0],next[1]);
            else
            profit=max(prices[i]+next[1],next[0]);
            curr[j]=profit;
        }
        next=curr;
     }
     return curr[1];  
    }
};
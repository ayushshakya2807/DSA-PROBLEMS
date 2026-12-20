class Solution {
public:
    //bottom up tabulation 
    int change(int amount, vector<int>& coins) {
        int n=coins.size();
        vector<vector<int>>dp(n,vector<int>(amount+1,0));
          for(int target=0;target<=amount;target++){
            if(target%coins[0]==0)
                dp[0][target]=1;
        }
        for(int ind=1;ind<n;ind++){
            for(int target=0;target<=amount;target++){
                 long notpick=dp[ind-1][target];
              long pick=0;
                if(coins[ind]<=target)
                pick=dp[ind][target-coins[ind]];
                dp[ind][target]=pick+notpick;
            }
        }
        return dp[n-1][amount];
    }
};
class Solution {
public:
    //bottom up tabulation and space optimization as well
    int change(int amount, vector<int>& coins) {
        int n=coins.size();
        vector<int>prev(amount+1,0),curr(amount+1,0);
          for(int target=0;target<=amount;target++){
            if(target%coins[0]==0)
                prev[target]=1;
        }
        for(int ind=1;ind<n;ind++){
            for(int target=0;target<=amount;target++){
                 long notpick=prev[target];
              long pick=0;
                if(coins[ind]<=target)
                pick=curr[target-coins[ind]];
                curr[target]=pick+notpick;
            }
            prev=curr;
        }
        return prev[amount];
    }
};
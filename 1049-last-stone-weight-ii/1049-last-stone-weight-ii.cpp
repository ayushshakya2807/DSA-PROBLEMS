class Solution {
public:
    // same as minimising subset sum differences
    //tabulation approach
    int lastStoneWeightII(vector<int>& stones) {
        int n=stones.size();
        if(n==1)
        return stones[0];
        int total=accumulate(stones.begin(),stones.end(),0);
        int target=total/2;
        vector<vector<bool>>dp(n,vector<bool>(target+1,0));
        for(int i=0;i<n;i++)
        dp[i][0]=true;
        if(stones[0]<=target) dp[0][stones[0]]=true;
        for(int i=1;i<n;i++){
           for(int j=1;j<=target;j++){
            bool nott=dp[i-1][j];
            bool take=false;
            if(stones[i]<=j)
            take=dp[i-1][j-stones[i]];
            dp[i][j]=take|nott;
           }
        }
        int mini=INT_MAX;
        for(int i=1;i<=target;i++){
            if(dp[n-1][i]){
                int s1=i;
                int s2=total-i;
                mini=min(mini,abs(s1-s2));
            }
        }
        return mini;
    }
};
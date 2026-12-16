class Solution {
public:
   //tabulation bottom up
    bool canPartition(vector<int>& nums) {
        int total=accumulate(nums.begin(),nums.end(),0);
        int n=nums.size();
        if(total%2)
        return false;
        int target=total/2;
        vector<vector<bool>>dp(n,vector<bool>(target+1,false));
        for(int i=0;i<n;i++)
        dp[i][0]=true;
       if(nums[0]<=target) dp[0][nums[0]]=true;
        for(int i=1;i<n;i++){
            for(int j=1;j<=target;j++){
                bool nott=dp[i-1][j];
                bool take=false;
                if(nums[i]<=j)
                take=dp[i-1][j-nums[i]];
                dp[i][j]=take|nott;
            }
        }
        return dp[n-1][target];
    }
};
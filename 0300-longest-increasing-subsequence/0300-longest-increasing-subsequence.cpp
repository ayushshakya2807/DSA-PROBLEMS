class Solution {
public:
    // tabulation and space optm. O(n)
    // this code is useful for printing LIS
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n,1);
        int maxi=1;
        for(int ind=0;ind<n;ind++){
            for(int prev=0;prev<=ind-1;prev++){
              if(nums[prev]<nums[ind])
              dp[ind]=max(dp[ind],1+dp[prev]);
            }
            maxi=max(maxi,dp[ind]);
        }
        return maxi;
    }
};
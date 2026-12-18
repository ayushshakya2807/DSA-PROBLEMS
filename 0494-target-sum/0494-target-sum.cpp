class Solution {
public:
    //tabulation approach
    int findTargetSumWays(vector<int>& nums,int target) {
        int n=nums.size();
        int total=accumulate(nums.begin(),nums.end(),0);
        if(abs(target)>total)
            return 0;
        int offset=total;
        vector<vector<int>>dp(n,vector<int>(2*total+1,0));
        dp[0][nums[0]+offset]++;
        dp[0][-nums[0]+offset]++;
        // offset ko negative index ko handle krne ke liye use kar rhe hain
        for(int i=1;i<n;i++){
            for(int sum=-total;sum<=total;sum++){
                int pos=0,neg=0;
                if(sum-nums[i]>=-total)
                    pos=dp[i-1][sum-nums[i]+offset];
                if(sum+nums[i]<=total)
                    neg=dp[i-1][sum+nums[i]+offset];
                dp[i][sum+offset]=pos+neg;
            }
        }
        return dp[n-1][target+offset];
    }
};
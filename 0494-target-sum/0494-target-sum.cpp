class Solution {
public:
    //top down memoize dp
    int f(int ind,int sum,vector<int>&nums,vector<vector<int>>&dp,int offset){
        if(sum+offset<0 || sum+offset>2*offset)
            return 0;
        if(ind==0) {
            if(sum==nums[0]&&sum==-nums[0])
            return 2;
            if(sum==nums[0]||sum==-nums[0])
            return 1;
            return 0;
        }
        if(dp[ind][sum+offset]!=-1) return dp[ind][sum+offset];
        int pos=f(ind-1,sum+nums[ind],nums,dp,offset);
        int neg=f(ind-1,sum-nums[ind],nums,dp,offset);
        return dp[ind][sum+offset]=pos+neg;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();
        int total=accumulate(nums.begin(),nums.end(),0);
        if(abs(target)>total)
        return 0;
     vector<vector<int>>dp(n,vector<int>(2*total+1,-1));
     return f(n-1,target,nums,dp,total);   
    }
};
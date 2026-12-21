class Solution {
public:
    int f(int ind,int target,vector<int>&nums,vector<vector<int>>&dp){
        if(target==0)
        return 0;
        if(ind==0){
        if (nums[0]==target)     
        return 1;
        return -1;}
        if(dp[ind][target]!=-2)
        return dp[ind][target];
        int nott=f(ind-1,target,nums,dp);
        int pick=-1;
        if(nums[ind]<=target){
        int temp=f(ind-1,target-nums[ind],nums,dp);
        if(temp!=-1)
        pick=1+temp;}
        return dp[ind][target]=max(pick,nott);
    }
    int lengthOfLongestSubsequence(vector<int>& nums, int target) {
        int n=nums.size();
        vector<vector<int>>dp(n,vector<int>(target+1,-2));
        return f(n-1,target,nums,dp);
    }
};
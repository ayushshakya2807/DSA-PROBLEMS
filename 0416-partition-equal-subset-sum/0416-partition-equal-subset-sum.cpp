class Solution {
public:
    bool f(int ind,int target,vector<int>&nums,vector<vector<int>>&dp){
        if(target==0)
        return true;
        if(ind==0)
        return (nums[0]==target);
        if(dp[ind][target]!=-1)
        return dp[ind][target];
        bool nott=f(ind-1,target,nums,dp);
        bool take=false;
        if(nums[ind]<=target)
        take=f(ind-1,target-nums[ind],nums,dp);
        return dp[ind][target]=take|nott;
    }
    bool canPartition(vector<int>& nums) {
        int total=accumulate(nums.begin(),nums.end(),0);
        int n=nums.size();
        if(total%2)
        return false;
        int target=total/2;
        vector<vector<int>>dp(n,vector<int>(target+1,-1));
        return f(n-1,target,nums,dp);
    }
};
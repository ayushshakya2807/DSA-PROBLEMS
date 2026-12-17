class Solution {
public:
    void find(int ind,long target,vector<int>&nums,int &cnt){
        if(ind==nums.size()){
        if(target==0)
        cnt++;
        return;}
        find(ind+1,target+nums[ind],nums,cnt);
        find(ind+1,target-nums[ind],nums,cnt);
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int cnt=0;
        find(0,target,nums,cnt);
        return cnt;
    }
};
class Solution {
public:
   //tabulation bottom up and space optimized
    bool canPartition(vector<int>& nums) {
        int total=accumulate(nums.begin(),nums.end(),0);
        int n=nums.size();
        if(total%2)
        return false;
        int target=total/2;
        vector<bool>prev(target+1,0),curr(target+1,0);
        prev[0]=curr[0]=true;
       if(nums[0]<=target) prev[nums[0]]=true;
        for(int i=1;i<n;i++){
            for(int j=1;j<=target;j++){
                bool nott=prev[j];
                bool take=false;
                if(nums[i]<=j)
                take=prev[j-nums[i]];
                curr[j]=take|nott;
            }
            prev=curr;
        }
        return prev[target];
    }
};
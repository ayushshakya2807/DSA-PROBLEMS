class Solution {
public:
    // printing LIS ka code h ye bs ek minor change kiya h!!
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int maxi=1,last=0;
        vector<int>dp(n,1),hash(n);
        for(int i=0;i<n;i++){
            hash[i]=i;
            for(int prev=0;prev<i;prev++){
                if(nums[i]%nums[prev]==0&&1+dp[prev]>dp[i]){
                    dp[i]=1+dp[prev];
                    hash[i]=prev;
                }
            }
            if(dp[i]>maxi){
                maxi=dp[i];
                last=i;
            }
        }
        vector<int>temp;
        temp.push_back(nums[last]);
        while(hash[last]!=last){
            last=hash[last];
            temp.push_back(nums[last]);
        }
        reverse(temp.begin(),temp.end());
        return temp;
    }
};
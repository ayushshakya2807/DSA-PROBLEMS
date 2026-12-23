class Solution {
public:
    // normal tabulation dp
    long long appealSum(string s) {
        int n=s.size();
        vector<int>dp(n,0);
        vector<int>last(26,-1);
        long long ans=0;
        for(int i=0;i<n;i++){
            int c=s[i]-'a';
            int contri=i-last[c];
            if(i==0)
            dp[i]=contri;
            else
            dp[i]=dp[i-1]+contri;
            ans+=dp[i];
            last[c]=i;
        }
        return ans;
    }
};
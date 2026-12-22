class Solution {
public:
    int f(int i,int j,string &s,string &t,vector<vector<int>>&dp){
        if(i==0||j==0) return 0;
        if(dp[i][j]!=-1)
        return dp[i][j];
        //match
        if(s[i-1]==t[j-1])
        return dp[i][j]=1+f(i-1,j-1,s,t,dp);
        //no match
        return dp[i][j]=max(f(i-1,j,s,t,dp),f(i,j-1,s,t,dp));
    }
    int longestPalindromeSubseq(string s) {
         int n=s.size();
         string t=s;
         reverse(t.begin(),t.end());
        vector<vector<int>>dp(n+1,vector(n+1,-1));
        return f(n,n,s,t,dp);
    }
};
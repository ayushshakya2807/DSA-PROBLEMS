class Solution {
public:
    //top down memoized
    int f(int i,int j,string &s,string &t,vector<vector<int>>&dp){
        if(i==0)
        return j;
        if(j==0)
        return i;
        if(dp[i][j]!=-1)
        return dp[i][j];
        if(s[i-1]==t[j-1])
        return dp[i][j]=f(i-1,j-1,s,t,dp);
        int a=1+f(i-1,j,s,t,dp);
        int b=1+f(i,j-1,s,t,dp);
        int c=1+f(i-1,j-1,s,t,dp);
        return dp[i][j]=min({a,b,c});
    }
    int minDistance(string s, string t) {
        int n=s.size();
        int m=t.size();
        vector<vector<int>>dp(n+1,vector<int>(m+1,-1));
        return f(n,m,s,t,dp);
    }
};
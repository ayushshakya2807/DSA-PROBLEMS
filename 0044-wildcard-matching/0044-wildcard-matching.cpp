class Solution{
public:
    //top down memoized
    int f(int i,int j,string &s,string &t,vector<vector<int>>&dp){
        if(i<0&&j<0)return 1;
        if(j<0)return 0;
        if(i<0){
            for(int k=0;k<=j;k++){
                if(t[k]!='*')return 0;
            }
            return 1;
        }
        if(dp[i][j]!=-1)return dp[i][j];
        if(s[i]==t[j]||t[j]=='?')
            return dp[i][j]=f(i-1,j-1,s,t,dp);
        if(t[j]=='*')
            return dp[i][j]=f(i-1,j,s,t,dp)||f(i,j-1,s,t,dp);
        return dp[i][j]=0;
    }
    bool isMatch(string s,string t){
        int n=s.size();
        int m=t.size();
        vector<vector<int>>dp(n,vector<int>(m,-1));
        return f(n-1,m-1,s,t,dp);
    }
};
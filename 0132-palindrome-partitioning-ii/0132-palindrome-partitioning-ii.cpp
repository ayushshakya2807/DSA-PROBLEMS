class Solution {
public:
    bool ispalin(int i,int j,string&s){
        while(i<j){
            if(s[i]!=s[j])
            return false;
            i++;
            j--;
        }
        return true;
    }
    int f(int i,string &s,vector<int>&dp){
        int n=s.size();
        if(i==n) return 0;
        if(dp[i]!=-1) return dp[i];
        int mini=1e9;
        for(int j=i;j<n;j++){
            if(ispalin(i,j,s)){
            int cost=1+f(j+1,s,dp);
            mini=min(mini,cost);}
        }
        return dp[i]= mini;
    }
    int minCut(string s) {
        vector<int>dp(s.size(),-1);
       return f(0,s,dp)-1;
    }
};
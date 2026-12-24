class Solution {
public:
    // bottom up tabulation and space optm.
    bool isMatch(string t, string s) {
        int n=s.size();
        int m=t.size();
        vector<bool>prev(m+1,false),curr(m+1,false);
        prev[0]=true;
        for(int j=1;j<=m;j++)
        prev[j]=false;
        for(int i=1;i<=n;i++){
            curr=vector<bool>(m+1,false);
              bool flag=true;
            for(int ii=1;ii<=i;ii++){
                if(s[ii-1]!='*'){
                    flag=false;
                    break;
                }
            }
            curr[0]=flag;
            for(int j=1;j<=m;j++){
                if(s[i-1]==t[j-1]||s[i-1]=='?')
                curr[j]=prev[j-1];
                else if(s[i-1]=='*')
                curr[j]=prev[j]|curr[j-1];
                else
                curr[j]=false;
            }
            prev=curr;
        }
        return prev[m];
    }
};
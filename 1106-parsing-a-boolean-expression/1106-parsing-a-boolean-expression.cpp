class Solution {
public:
    bool solve(string &s,int &i){
        if(s[i]=='t'){
            i++;
            return true;
        }
        if(s[i]=='f'){
            i++;
            return false;
        }
        char op=s[i];
        i+=2;
        if(op=='!'){
            bool val=solve(s,i);
            i++;
            return !val;
        }
        bool ans=(op=='&');
        while(s[i]!=')'){
            bool val=solve(s,i);
            if(op=='&')
                ans=ans&&val;
            else
                ans=ans||val;
            if(s[i]==',')
                i++;
        }
        i++;
        return ans;
    }
    bool parseBoolExpr(string expression){
        int i=0;
        return solve(expression,i);
    }
};
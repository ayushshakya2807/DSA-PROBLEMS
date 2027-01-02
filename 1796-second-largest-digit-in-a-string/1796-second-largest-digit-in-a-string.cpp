class Solution {
public:
    int secondHighest(string s) {
        set<int>st;
        for(auto x:s){
        if(isdigit(x))
        st.insert(x-'0');
        }
       vector<int>ans(st.begin(),st.end());
       if(ans.size()<=1)
       return -1;
       return ans[ans.size()-2];
    }
};
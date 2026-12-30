class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string>ans;
        map<string,char> mp;
        for(auto x:arr){
            mp[x]++;
        }
        for(auto x:arr){
            if(mp[x]==1)
            ans.push_back(x);
        }
        if(ans.size()<k)
        return "";
        return ans[k-1];
    }
};
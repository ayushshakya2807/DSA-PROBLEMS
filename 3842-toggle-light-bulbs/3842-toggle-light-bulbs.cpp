class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>v(101,0);
        for(auto x:bulbs)
        v[x]=!v[x];
        vector<int>ans;
        for(int i=0;i<v.size();i++){
            if(v[i]==1)
            ans.push_back(i);
        }
        return ans;
    }
};
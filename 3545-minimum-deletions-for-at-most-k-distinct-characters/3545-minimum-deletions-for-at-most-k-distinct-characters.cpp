class Solution {
public:
    int minDeletion(string s, int k) {
       map<char,int>mp;
       for(auto x:s)
       mp[x]++;
       vector<pair<int,char>>ans;
       int dis=mp.size();
       for(auto x:mp)
       ans.push_back({x.second,x.first});
       sort(ans.begin(),ans.end());
       int d=dis-k;
       if(d<=0)
       return 0;
      int cnt=0;
      for(int i=0;i<d;i++)
      cnt+=ans[i].first;
      return cnt;
    }
};
class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int>in(n+2,0);
        for(auto x:edges){
            in[x[0]]++;
            in[x[1]]++;
        }
        for(int i=1;i<=n+1;i++){
            if(in[i]==n)
            return i;
        }
        return 0;
    }
};
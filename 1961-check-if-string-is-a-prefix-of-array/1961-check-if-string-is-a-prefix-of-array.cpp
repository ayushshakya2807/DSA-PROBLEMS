class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
     set<string>pre;
     string det="";
     for(auto x:words){
        det+=x;
        pre.insert(det);
     } 
     if(pre.find(s)!=pre.end())
     return true;
     else
     return false;
    }
};
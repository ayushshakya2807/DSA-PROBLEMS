class Solution {
public:
    int compareBitonicSums(vector<int>& nums) {
        int  ind=-1;
        for(int i=1;i<nums.size();i++){
            if(nums[i]<nums[i-1]){
                ind=i-1;
                break;
            }
        }
        if(ind==-1)
        return 0;
        if(ind==0)
        return -1;
        long long a=accumulate(nums.begin(),nums.begin()+ind,0LL);
        long long b=accumulate(nums.begin()+ind+1,nums.end(),0LL);
        if(a>b)
        return 0;
        else if(b>a)
        return 1;
        else
        return -1;
    }
};
class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long res=0;
        int n=nums.size();
        int i=0;
        while(i<n){
            int j=i;
            while(j<n && nums[j]==nums[i]) j++;
            long long len=j-i;
            res+=(len*(len-1))/2;
            i=j;
        }
        res+=n;
        return res;
    }
};
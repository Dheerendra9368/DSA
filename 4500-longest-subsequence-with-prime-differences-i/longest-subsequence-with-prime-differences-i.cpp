class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size();
        if(n<=2) return 1;
        if(n==3) return 2;
        n--;
         return n/2+1;
    }
};
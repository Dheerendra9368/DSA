class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        if(n==1 || n==2) return n;
        vector<int> longinc(n);
        vector<int> longdec(n);
        longinc[0]=1;
        int len=1;
        for(int i=1;i<n;i++){
            if(nums[i-1]<=nums[i]) len++;
            else len=1;
            longinc[i]=len;
        }
        len=1;
        longdec[n-1]=1;
        for(int i=n-2;i>=0;i--){
            if(nums[i]<=nums[i+1]) len++;
            else len=1;
            longdec[i]=len;
        }
        int ans=0;
        for(int i=1;i<n-1;i++){
            if(nums[i-1]<=nums[i+1]) ans=max(ans,1+longinc[i-1]+longdec[i+1]);
            else ans=max(ans,1+max(longinc[i-1],longdec[i+1]));
        }
        ans=max(ans,1+longinc[n-2]);
        ans=max(ans,1+longdec[1]);
        return ans;
    }
};
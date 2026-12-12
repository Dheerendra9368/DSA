class Solution {
public:
    long long p=1e5;
    long long maxProduct(vector<int>& nums) {
        long long mx1=LLONG_MIN;
        long long mx2=LLONG_MIN;
        long long mn1=LLONG_MAX;
        long long mn2=LLONG_MAX;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]>mx1){
                mx2=mx1;
                mx1=nums[i];
            }
            else if(nums[i]>mx2) mx2=nums[i];

            if(mn1>nums[i]){
                mn2=mn1;
                mn1=nums[i];
            }
            else if(mn2>nums[i]) mn2=nums[i];
        }
        vector<long long> arr={mx1,mx2,mn1,mn2};
        long long ans=LLONG_MIN;
        for(int i=0;i<4;i++){
            for(int j=i+1;j<4;j++){
                ans=max(ans,arr[i]*arr[j]*p);
                ans=max(ans,arr[i]*arr[j]*(-p));
            }
        }
        return ans;
    }
};
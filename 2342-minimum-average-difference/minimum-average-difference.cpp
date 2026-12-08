class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long> pre(n);
        pre[0]=nums[0];
        for(int i=1;i<n;i++) pre[i]=pre[i-1]+nums[i];
        long long tsum=pre[n-1];
        long long mnavg=INT_MAX;
        int mnidx=-1;
        for(int i=0;i<n;i++){
            long long leftavg=pre[i]/(i+1);
            long long rightavg=0;
            if(i!=n-1) rightavg=(tsum-pre[i])/(n-i-1);
            long long diff=abs(leftavg-rightavg);
            if(diff<mnavg){
                mnavg=diff;
                mnidx=i;
            }
        }
        return mnidx;
    }
};
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        vector<int> predifflen(n);
        vector<int> postdifflen(n);
        predifflen[0]=1;
        int len=1;
        int diff=nums[1]-nums[0];
        for(int i=1;i<n;i++){
            int currdiff=nums[i]-nums[i-1];
            if(currdiff==diff){
                len++;
            }
            else{
                len=2;
                diff=currdiff;
            }
            predifflen[i]=len;
        }
        diff=nums[n-1]-nums[n-2];
        len=1;
        postdifflen[n-1]=1;
        for(int i=n-2;i>=0;i--){
            int currdiff=nums[i+1]-nums[i];
            if(currdiff==diff) len++;
            else{
                len=2;
                diff=currdiff;
            }
            postdifflen[i]=len;
        }

        int ans=0;
        for(int i=1;i<n-1;i++){
            int leftdiff,rightdiff;
            if(i==1){
                rightdiff=nums[i+2]-nums[i+1];
                if(nums[i+1]-nums[i-1]==2*rightdiff) ans=max(ans,1+predifflen[i-1]+postdifflen[i+1]);
                else ans=max(ans,1+postdifflen[i+1]);
            }
            else if(i==n-2){
                leftdiff=nums[i-1]-nums[i-2];
                if(nums[i+1]-nums[i-1]==2*leftdiff) ans=max(ans,1+predifflen[i-1]+postdifflen[i+1]);
                else ans=max(ans,1+predifflen[i-1]);
            }
            else{
                leftdiff=nums[i-1]-nums[i-2];
                rightdiff=nums[i+2]-nums[i+1];
                if(leftdiff==rightdiff&&nums[i+1]-nums[i-1]==2*leftdiff) ans=max(ans,1+predifflen[i-1]+postdifflen[i+1]);
                else if(nums[i+1]-nums[i-1]==2*leftdiff) ans=max(ans,predifflen[i-1]+2);
                else if(nums[i+1]-nums[i-1]==2*rightdiff) ans=max(ans,postdifflen[i+1]+2);
                else ans=max(ans,1+max(predifflen[i-1],postdifflen[i+1]));
            }
        }

        ans=max(ans,1+predifflen[n-2]);
        ans=max(ans,1+postdifflen[1]);

        return ans;
    }
};

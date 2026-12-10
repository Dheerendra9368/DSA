class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        int n=nums.size();
        for(int i=0;i<n;i++) mp[nums[i]]=i;
        for(auto ele:operations){
            int a=ele[0];
            int b=ele[1];
            int idx=mp[a];
            mp.erase(a);
            mp[b]=idx;
        }

        vector<int> ans(n);
        for(auto ele:mp){
            int val=ele.first;
            int idx=ele.second;
            ans[idx]=val;
        }
        return ans;
    }
};
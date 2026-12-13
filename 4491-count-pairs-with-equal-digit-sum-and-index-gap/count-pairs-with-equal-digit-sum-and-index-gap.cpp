class Solution {
public:
    int sodigits(int x){
        int ans=0;
        while(x>0){
            ans+=x%10;
            x/=10;
        }
        return ans;
    }

    int serachidx(vector<int> &arr,int x){
        int lo=0;
        int hi=arr.size()-1;
        while(lo<=hi){
            int mid=lo+(hi-lo)/2;
            if(arr[mid]==x) return mid;
            else if(arr[mid]<x) lo=mid+1;
            else hi=mid-1;
        }
        return lo;
    }
    long long countPairs(vector<int>& nums, int d) {
        unordered_map<int,vector<int>> mp; // sum of digits ->(indices which has the digits sum of the value at their index equal to sum)

        int n=nums.size();
        for(int i=0;i<n;i++){
            int s=sodigits(nums[i]);
            mp[s].push_back(i);
        }

        long long ans=0;
        for(auto ele:mp){
            int sum=ele.first;
            vector<int> temp=ele.second;
            int m=temp.size();
            for(int i=0;i<m-1;i++){
                int idx=serachidx(temp,temp[i]+d);
                cout<<idx<<" ";
                if(idx<m) ans+=m-idx;
            }
        }
        return ans;
    }
};
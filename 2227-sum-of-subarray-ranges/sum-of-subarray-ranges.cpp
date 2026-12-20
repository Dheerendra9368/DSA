class Solution {
public:
    long long sumSubarrayMins(vector<int>& arr) {
        long long ans=0;
        int n=arr.size();
        vector<int> nsl(n);
        vector<int> nsr(n);
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]>=arr[i]) st.pop();
            if(st.empty()) nsl[i]=-1;
            else nsl[i]=st.top();
            st.push(i);
        }
        stack<int> s;
        for(int i=n-1;i>=0;i--){
            while(!s.empty() && arr[s.top()]>arr[i]) s.pop();
            if(s.empty()) nsr[i]=n;
            else nsr[i]=s.top();
            s.push(i);
        }

        for(int i=0;i<n;i++){
            long long left=i-nsl[i];
            long long right=nsr[i]-i;
            ans+=left*right*1LL*arr[i];
        }  
        return ans;      
    }

    long long sumSubarrayMaxs(vector<int>& arr) {
        long long ans=0;
        int n=arr.size();
        vector<int> nbl(n);
        vector<int> nbr(n);
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]<=arr[i]) st.pop();
            if(st.empty()) nbl[i]=-1;
            else nbl[i]=st.top();
            st.push(i);
        }
        stack<int> s;
        for(int i=n-1;i>=0;i--){
            while(!s.empty() && arr[s.top()]<arr[i]) s.pop();
            if(s.empty()) nbr[i]=n;
            else nbr[i]=s.top();
            s.push(i);
        }

        for(int i=0;i<n;i++){
            long long left=i-nbl[i];
            long long right=nbr[i]-i;
            ans+=left*right*1LL*arr[i];
        }  
        return ans;      
    }    

    long long subArrayRanges(vector<int>& nums) {
        long long allmxsum=sumSubarrayMaxs(nums);
        long long allmnsum=sumSubarrayMins(nums);
        return allmxsum-allmnsum;
    }
};
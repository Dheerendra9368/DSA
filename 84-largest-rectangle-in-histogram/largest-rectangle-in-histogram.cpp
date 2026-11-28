class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
         vector<int> nse(n);
         stack<int> st;
         nse[n-1]=n;
        st.push(n-1);
         for(int i=n-2;i>=0;i--){
            while(st.size()>0 && heights[st.top()]>=heights[i]) st.pop();
            if(st.size()>0) nse[i]=st.top();
            else nse[i]=n;
            st.push(i);
         }
         vector<int> pse(n);
         stack<int> st2;
         pse[0]=-1;
         st2.push(0);
         for(int i=1;i<n;i++){
            while(st2.size()>0 && heights[st2.top()]>=heights[i]) st2.pop();
            if(st2.size()>0) pse[i]=st2.top();
            else pse[i]=-1;
            st2.push(i);
         }
         int maxi=INT_MIN;
         for(int i=0;i<n;i++){
            int len=heights[i];
            int bredth=nse[i]-pse[i]-1;
            int area=len*bredth;
            maxi=max(maxi,area);
         }
        return maxi;
    }
};
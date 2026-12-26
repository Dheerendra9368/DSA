class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(),bulbs.end());
        vector<int> ans;
        int i=0;
        int n=bulbs.size();
        while(i<n){
            int j=i;
            int cnt=0;
            while(j<n && bulbs[j]==bulbs[i]){
                j++;
                cnt++;
            }
            if(cnt%2==1) ans.push_back(bulbs[i]);
            i=j;

        }
        return ans;
    }
};
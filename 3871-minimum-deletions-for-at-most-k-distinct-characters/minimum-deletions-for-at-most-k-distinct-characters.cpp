class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        int n=s.size();
        for(int i=0;i<n;i++) freq[s[i]-'a']++;
        sort(freq.begin(),freq.end());
        int cnt=0;
        for(int i=26-k-1;i>=0;i--){
            cnt+=freq[i];
        }
        return cnt;
    }
};
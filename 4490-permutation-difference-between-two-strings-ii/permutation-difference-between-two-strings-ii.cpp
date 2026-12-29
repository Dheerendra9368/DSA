class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<vector<int>> pos1(26);
        vector<vector<int>> pos2(26);
        int n=s.size();
        for(int i=0;i<n;i++){
            pos1[s[i]-'a'].push_back(i);
            pos2[t[i]-'a'].push_back(i);
        }

        long long ans=0;
        for(int i=0;i<26;i++){
            int len=pos1[i].size();
            for(int j=0;j<len;j++){
                ans+=abs(pos1[i][j]-pos2[i][j]);
            }
        }

        return ans;
    }
};
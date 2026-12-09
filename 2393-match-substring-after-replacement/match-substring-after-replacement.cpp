class Solution {
public:
    bool exist(char &s,char &sub,unordered_map<char,vector<char>> &mp){
        bool flag=false;
            for(auto ele:mp[sub]){
                if(ele==s){
                    flag=true;
                    break;
                }
            }
            return flag;
    }
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,vector<char>> mp;
        for(auto ele:mappings){
            mp[ele[0]].push_back(ele[1]);
        }
        int n=s.size();
        int i=0;
        while(i<n){
            int j=i;//for s
            int k=0;//for sub
            while(k<sub.size() && (s[j]==sub[k] || exist(s[j],sub[k],mp))){
                k++;
                j++;
            }
            if(k==sub.size()) return true;
            i++;
        }
        return false;
    }
};
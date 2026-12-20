class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        map<char,int> mp;
        int n=chars.size();
        for(int i=0;i<n;i++){
            mp[chars[i]]=limits[i];
        }
        int res=0;
        int m=word.size();
        for(int i=0;i<m;i++){
            if(mp[word[i]]>0){
                mp[word[i]]--;
                res++;
            }
        }
        return res;
    }
};
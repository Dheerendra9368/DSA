class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int> mp(26,0);
        int n=chars.size();
        for(int i=0;i<n;i++){
            mp[chars[i]-'a']=limits[i];
        }
        int res=0;
        int m=word.size();
        for(int i=0;i<m;i++){
            if(mp[word[i]-'a']>0){
                mp[word[i]-'a']--;
                res++;
            }
        }
        return res;
    }
};
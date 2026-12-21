class Solution {
public:
    static bool cmp(string a,string b){
        return a.size()<b.size();
    }

    vector<int> computeLPS(string s){
        int m=s.size();
        vector<int> lps(m);
        lps[0]=0;
        int len=0;
        int j=1;
        while(j<m){
            if(s[j]==s[len]){
                len++;
                lps[j]=len;
                j++;
            }
            else{
                if(len!=0) len=lps[len-1];
                else{
                    lps[j]=0;
                    j++;
                }
            }
        }
        return lps;  
    }    
        

    int strStr(string haystack, string needle) {
        int n=haystack.size();
        int m=needle.size();
        if(m>n) return -1;
        vector<int> lps=computeLPS(needle);

        int i=0;
        int j=0;
        while(i<n){
            if(haystack[i]==needle[j]){
                i++;
                j++;
            }
            if(j==m) return i-j;
            if(haystack[i]!=needle[j]){
                if(j!=0) j=lps[j-1];
                else i++;
            }
        }
        return -1;
    }    

    vector<string> stringMatching(vector<string>& words) {
        sort(words.begin(),words.end(),cmp);
        vector<string> ans;
        int n=words.size();
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(strStr(words[j],words[i])!=-1){
                    ans.push_back(words[i]);
                    break;
                }
            }
        }
        return ans;
    }
};
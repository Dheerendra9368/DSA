class Solution {
public:
    int strStr(string haystack, string needle) {
        int n=haystack.size();
        int m=needle.size();
        for(int i=0;i<n;i++){
            int j=0;
            int idx=i;
            while(j<m && needle[j]==haystack[idx]){
                idx++;
                j++;
            }
            if(j==m) return i;
        }
        return -1;
    }
};
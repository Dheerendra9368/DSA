class Solution {
public:
    int dpsol(string &s,string &t,int i,int j,int Canuse,vector<vector<vector<int>>> &dp){
        if(i<0) return 1;
        if(j<0) return 0;
        if(dp[i][j][Canuse]!=-1) return dp[i][j][Canuse];
        if(s[i]==t[j]) return dp[i][j][Canuse]=dpsol(s,t,i-1,j-1,Canuse,dp);
        else{
            int opt1=0,opt2=0;
            if(Canuse==1) opt1=dpsol(s,t,i-1,j-1,0,dp);
            opt2=dpsol(s,t,i,j-1,Canuse,dp);
            return dp[i][j][Canuse]=opt1 | opt2;
        }
    }

    pair<int,int> howmuchmatchfromlast(string &s,string &t){
        int n=s.size();
        int m=t.size();
        int i=n-1;
        int j=m-1;
        int lastmatched=-1;
        while(i>=0 && j>=0){
            if(s[i]==t[j]){
                lastmatched=j;
                i--;j--;
            }
            else j--;
        }
        return {i,lastmatched};//this index of s does not get match with anyone;(and there should be a place in t also to match which i am going to replace in s)

    }

    pair<int,int> howmuchmatchfrombegin(string &s,string &t){
        int n=s.size();
        int m=t.size();
        int i=0;
        int j=0;
        int lastmatched=-1;
        while(i<n && j<m){
            if(s[i]==t[j]){
                lastmatched=j;
                i++;j++;
            }
            else j++;
        }
        return {i,lastmatched};//this index of s does not get match with anyone;

    }    
    bool canMakeSubsequence(string s, string t) {
        int n=s.size();
        int m=t.size();
        if(n>m) return false;
        int a=0;//with zero replacement(idx for t)
        int b=0;//possibly 1 replacement(idx for s)
        for(char c:t){
            if(b<n && s[b]==c) b++;
            b=max(b,a+1);
            if(a<n && s[a]==c) a++;
        }

        return b>=n;
    }
};
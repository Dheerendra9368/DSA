class Solution {
public:
    long long lmt=1LL<<31;
    long long convert(string s,long long sign){
        long long val=0;
        int n=s.size();
        for(int i=0;i<n;i++){
            val=val*10+s[i]-'0';
            if(sign==1 && val>lmt-1) return lmt-1;
            else if(sign==-1 && val>=lmt) return -1*lmt;
        }
        return sign*val;
    }
    int myAtoi(string s) {
        int i=0;
        int n=s.size();
        long long sign=1;
        while(i<n && s[i]==' ') i++;
        if(s[i]=='-'){
            sign=-1;
            i++;
        }
        else if(s[i]=='+') i++;
        while(i<n && s[i]=='0') i++;
        string temp="";
        while(i<n && s[i]<='9' && s[i]>='0'){
            temp+=s[i];
            i++;
        }
        cout<<temp;
        long long val=convert(temp,sign);
        return val;
    }
};
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        //maybe u r not able to feed all hamster(check first)
        for(int i=0;i<n;i++){
            if(i-1<0 && hamsters[i]=='H' && hamsters[i+1]!='.') return -1;
            if(i+1==n && hamsters[i]=='H' && hamsters[i-1]!='.') return -1;
            if(i-1>=0 && i+1<n && hamsters[i]=='H' && hamsters[i-1]!='.' && hamsters[i+1]!='.') return -1;
        }
        //first i will go to all . who can feed it's left and right both
        unordered_set<int> st;
        int cnt=0;
        for(int i=1;i<n-1;i++){
            if(hamsters[i]=='.' && hamsters[i-1]=='H' && hamsters[i+1]=='H'){
                if(!st.count(i-1) && !st.count(i+1)){
                    cnt++;
                    st.insert(i-1);
                    st.insert(i+1);
                }
            }
        }
        //now see if u can feed only 1
        for(int i=0;i<n;i++){
            if(i-1>=0 && hamsters[i]=='.' && hamsters[i-1]=='H'){
                if(!st.count(i-1)){
                    st.insert(i-1);
                    cnt++;
                }
            }
            if(i+1<n && hamsters[i]=='.' && hamsters[i+1]=='H'){
                if(!st.count(i+1)){
                    st.insert(i+1);
                    cnt++;
                }
            }
        }
        return cnt;
    }
};
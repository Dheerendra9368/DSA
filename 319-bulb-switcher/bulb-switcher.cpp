class Solution {
public:
    int bulbSwitch(int n) {
        //how many times i am gonna visit a bulb 
        // 1st time all
        // 2nd time all multiples of 2
        // 3rd time all multiples of 3

        int cnt=0;
        long long val=1;
        long long diff=3;
        while(val<=n){
            cnt++;
            val+=diff;
            diff+=2;
        }
        return cnt;
    }
};
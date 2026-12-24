class Solution {
public:
    int pivotInteger(int n) {
        long long totalsum=(n*(n+1))/2;
        for(int i=1;i<=n;i++){
            long long leftsum=(i*(i+1))/2;
            long long rightsum=totalsum-leftsum+i;
            if(leftsum==rightsum) return i;
        }

        return -1;
    }
};
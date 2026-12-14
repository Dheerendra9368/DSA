class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<vector<int>>> info(m,vector<vector<int>>(n,vector<int>(503,0)));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    bool flag=true;
                    int cnt=1;
                    int left=j;
                    int right=j;
                    while(flag){
                        info[i][j][cnt]=1;
                        left--;
                        right++;
                        if(left<0 || right>=n || grid[i][left]==0 || grid[i][right]==0) flag=false;
                        cnt++;
                    }
                }
            }
        }

        int ans=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    int ht=1;
                    int row=i;
                    while(row<m && info[row][j][ht]){
                        ht++;
                        row++;
                    }
                    ans += max(0, ht - 2);

                    ht=1;
                    row=i;
                    while(row>=0 && info[row][j][ht]){
                        ht++;
                        row--;
                    }
                    ans += max(0, ht - 2);
                }
            }
        }
        return ans;
    }
};
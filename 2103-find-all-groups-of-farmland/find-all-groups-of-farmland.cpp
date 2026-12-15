class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        vector<vector<int>> vis(n,vector<int>(m,0));
        vector<vector<int>> ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1 && vis[i][j]==0){
                    int r=i;
                    int c=j;
                    while(c<m && land[i][c]==1) c++;
                    c--;
                    while(r<n && land[r][j]==1) r++;
                    r--;
                    for(int i1=i;i1<=r;i1++){
                        for(int j1=j;j1<=c;j1++) vis[i1][j1]=1;
                    }
                    ans.push_back({i,j,r,c});
                }
            }
        }
        return ans;
    }
};
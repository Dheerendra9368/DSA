class Solution {
public:
    long long dp[1001][1001][3];
    bool vis[1001][1001][3];

    long long solve(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay,int idx,int prev,int len){
        if(idx>=events.size()) return 0;
        if(vis[idx][len][prev]) return dp[idx][len][prev];
        vis[idx][len][prev]=true;
        long long ans=LLONG_MIN;
        for(int cur=0;cur<3;cur++){
            long long score=events[idx][cur];
            if(prev==cur){
                score-=1LL*decay[cur]*len;
                score+=solve(events,transitionCost,decay,idx+1,cur,len+1);
            }
            else{
                score-=1LL*transitionCost[prev][cur];
                score+=solve(events,transitionCost,decay,idx+1,cur,1);
            }
            ans=max(ans,score);
        }
        return dp[idx][len][prev]=ans;
    }
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        int n=events.size();

        long long opt1=events[0][0]+solve(events,transitionCost,decay,1,0,1);
        long long opt2=events[0][1]+solve(events,transitionCost,decay,1,1,1);
        long long opt3=events[0][2]+solve(events,transitionCost,decay,1,2,1);
        return max(opt1,max(opt2,opt3));
        
    }
};
class Solution {
public:
    //lesson
    //for an eulirian path to exist atmost one vertex has outdegree-indegree==-1 and atmost one vertex has indegree-outdegree==1 and rest has indegree==outdegree
    //for eualar path start dfs from vertex having odd diff of indegree and outdegree otherwise can start from anywhere

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n=pairs.size();
    unordered_map<int,int> indegree;
    unordered_map<int,int> outdegree;
    unordered_map<int,vector<int>> graph;        
        for(auto ele:pairs){
            int u=ele[0];
            int v=ele[1];
            indegree[v]++;
            outdegree[u]++;
            graph[u].push_back(v); //u->v
        }
        int start=pairs[0][0];
        for(auto ele:graph){
            int node=ele.first;
            if(outdegree[node]-indegree[node]==1) start=node;
        }
            vector<int> series;
            stack<int> st;//to perform dfs
            st.push(start);
            while(!st.empty()){
                int curr=st.top();
                if(graph[curr].size()>0){
                    int neighbor=graph[curr].back();
                    graph[curr].pop_back();
                    st.push(neighbor);
                }
                else{
                    series.push_back(curr);
                    st.pop();
                }
            }
            reverse(series.begin(),series.end());
            vector<vector<int>> ans;
            for(int i=0;i<series.size()-1;i++){
                ans.push_back({series[i],series[i+1]});
            }
            return ans;
    }
};
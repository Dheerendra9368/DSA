class Solution {
public:
    vector<int> par;
    vector<int> sz;
    int parent(int x){
        if(par[x]==x) return par[x];
        else return par[x]=parent(par[x]);
    }

    void Union(int a,int b){
        if(a==b) return;
        if(sz[a]>=sz[b]){
            par[b]=a;
            sz[a]++;
        }
        else{
            par[a]=b;
            sz[b]++;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        par.resize(n);
        sz.resize(n,1);
        for(int i=0;i<n;i++) par[i]=i;
        for(auto ele:pairs){
            Union(parent(ele[0]),parent(ele[1]));
        }
        unordered_map<int,vector<int>> mp;
        for(int i=0;i<n;i++){
            mp[parent(i)].push_back(i);
        }
        string res=s;
        for(auto ele:mp){
            //parent,childs
            int root=ele.first;
            vector<int> idxs=ele.second;
            vector<int> charcnt(26,0);
            for(int idx:idxs) charcnt[s[idx]-'a']++;
            sort(idxs.begin(),idxs.end());
            int charidx=0;
            for(int i=0;i<26;i++){
                while(charcnt[i]!=0){
                    res[idxs[charidx]]=(char)('a'+i);
                    charcnt[i]--;
                    charidx++;
                }
            }
        }
        return res;
    }
};
class Solution {
public:
    int minimumTime(int n, vector<vector<int>>& relations, vector<int>& time) {
        vector<vector<int>>adj(n);
        for(int i=0;i<relations.size();i++){
            adj[relations[i][0]-1].push_back(relations[i][1]-1);
        }
        vector<int>indeg(n,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<adj[i].size();j++){
                indeg[adj[i][j]]++;
            }
        }
        queue<int>q;
        for(int i=0;i<n;i++){
            if(!indeg[i])
            q.push(i);
        }
        vector<int>ctime(n,0);
        while(!q.empty()){
            int node = q.front();
            q.pop();
            for(int i=0;i<adj[node].size();i++){
                indeg[adj[node][i]]--;
                if(!indeg[adj[node][i]]){
                    q.push(adj[node][i]);
                }
                ctime[adj[node][i]]=max(ctime[adj[node][i]],ctime[node]+time[node]);
            }
        }
        int ans=0;
        for(int i=0;i<n;i++){
            ans = max(ans,ctime[i]+time[i]);
        }
        return ans;
    }
};
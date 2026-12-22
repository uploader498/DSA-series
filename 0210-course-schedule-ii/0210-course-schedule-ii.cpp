class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>adj(numCourses);
        int n = prerequisites.size();
        for(int i=0;i<n;i++){
                adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }
        vector<int>indeg(numCourses,0);
        for(int i=0;i<numCourses;i++){
            for(int j=0;j<adj[i].size();j++){
                indeg[adj[i][j]]++;
            }
        }
        queue<int>q;
        for(int i=0;i<numCourses;i++){
            if(!indeg[i])
            q.push(i);
        }
        vector<int>ans(numCourses);
        int count = 0;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            ans[count++]=node;
            for(int i=0;i<adj[node].size();i++){
                indeg[adj[node][i]]--;
                if(!indeg[adj[node][i]]){
                    q.push(adj[node][i]);
                }
            }
        }
        if(count != numCourses){
            return {};
        }
        return ans;
    }
};
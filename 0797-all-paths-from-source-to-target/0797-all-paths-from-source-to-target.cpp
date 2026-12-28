class Solution {
public:
    void dfs(int node,vector<vector<int>>& graph,vector<vector<int>>& ans,vector<int>path,int n){
        path.push_back(node);
        if(node==n){
            ans.push_back(path);
        }
        for(int i=0;i<graph[node].size();i++){
            dfs(graph[node][i],graph,ans,path,n);
        }
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<vector<int>>ans;
        vector<int>path;
        dfs(0,graph,ans,path,n-1);
        return ans;
    }
};
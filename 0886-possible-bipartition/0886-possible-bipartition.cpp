class Solution {
public:
    bool check(int node, vector<vector<int>>& adj, vector<int>& color) {
        for (int i = 0; i < adj[node].size(); i++) {
            if (color[adj[node][i]] == -1) {
                color[adj[node][i]] = (color[node] + 1) % 2;
                if (!check(adj[node][i], adj, color)) {
                    return false;
                } 
            }
            else {
                if (color[node] == color[adj[node][i]]) {
                    return false;
                }
            }
        }
        return true;
    }
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        vector<vector<int>> adj(n);
        vector<bool> visited(n, 0);
        for (int i = 0; i < dislikes.size(); i++) {
            int u = dislikes[i][0] - 1;
            int v = dislikes[i][1] - 1;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> color(n, -1);
        for (int i = 0; i < n; i++) {
            if (color[i] == -1) {
                color[i] = 0;
                if (!check(i, adj, color)) {
                    return false;
                };
            }
        }
        return true;
    }
};
class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int v = graph.size();
        vector<int> clr(v, -1);
        queue<int> q;
        for (int i = 0; i < v; i++) {
            if (clr[i] == -1) {
                clr[i] = (clr[i] + 1) % 2;
                q.push(i);
                while (!q.empty()) {
                    int node = q.front();
                    q.pop();
                    for (int j = 0; j < graph[node].size(); j++) {
                        if (clr[graph[node][j]] == -1) {
                            clr[graph[node][j]] = (clr[node] + 1) % 2;
                            q.push(graph[node][j]);
                        }
                            if (clr[graph[node][j]] == clr[node]) {
                                return false;
                            }
                        
                    }
                }
            }
        }
        return true;
    }
};
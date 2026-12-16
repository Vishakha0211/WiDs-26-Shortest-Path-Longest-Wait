class Solution {
  public:
    vector<vector<int>> printGraph(int V, vector<vector<int>>& edges) {
        vector<vector<int>> adj(V);
        for (int i = 0; i < edges.size(); i++) {
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }

        vector<vector<int>> result(V);
        for (int u = 0; u < V; u++) {           
            for (int j = 0; j < adj[u].size(); j++) {
                int v = adj[u][j];
                result[v].push_back(u);         
            }
        }
        return result;
    }
};

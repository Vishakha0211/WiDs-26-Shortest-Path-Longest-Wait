class Solution {
  public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        vector<int> ok(n, 0);             

        for (int i = 0; i < edges.size(); i++) {
          
           ok[edges[i][1]]++;
        }

        vector<int> result;
      
        for (int node = 0; node < n; node++) {
          
            if (ok[node] == 0) {
              
                result.push_back(node);
            }
        }
        return result;
    }
};

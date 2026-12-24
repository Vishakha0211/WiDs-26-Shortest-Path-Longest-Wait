class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();

        int INF = 1000000000;

        vector<int> key(n, INF);
        vector<bool> inTree(n, false);
        key[0] = 0;

        int total = 0;

        for (int turn = 1; turn <= n; turn++) {

            int current = -1;
            int smallest = INF;

            for (int node = 0; node < n; node++) {
                if (inTree[node] == false && key[node] < smallest) {
                    smallest = key[node];
                    current = node;
                }
            }

            inTree[current] = true;
            total = total + key[current];

            for (int other = 0; other < n; other++) {
                if (inTree[other] == false) {
                    int cost = abs(points[current][0] - points[other][0]) + abs(points[current][1] - points[other][1]);

                    if (cost < key[other]) {
                        key[other] = cost;
                    }
                }
            }
        }

        return total;
    }
};

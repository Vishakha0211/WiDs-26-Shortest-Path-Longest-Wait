#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<vector<pair<int, int>>> adj(n);

    for (int line = 0; line < n; line++) {
        int u, k;
        cin >> u >> k;

        for (int j = 0; j < k; j++) {
            int neighbor, length;
            cin >> neighbor >> length;

            adj[u].push_back(make_pair(neighbor, length));
        }
    }

    long long INF = 1000000000000000000LL;

    vector<long long> dist(n, INF);
    dist[0] = 0;

    priority_queue< pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>> > box;
    box.push(make_pair(0LL, 0));

    while (box.empty() == false) {

        pair<long long, int> top = box.top();
        box.pop();

        long long currentDist = top.first;
        int current = top.second;

        if (currentDist > dist[current]) {
            continue;
        }

        for (int j = 0; j < adj[current].size(); j++) {

            int v = adj[current][j].first;
            int length = adj[current][j].second;

            long long newDist = currentDist + length;

            if (newDist < dist[v]) {
                dist[v] = newDist;
                box.push(make_pair(newDist, v));
            }
        }
    }

    for (int city = 0; city < n; city++) {
        cout << city << " " << dist[city] << "\n";
    }

    return 0;
}

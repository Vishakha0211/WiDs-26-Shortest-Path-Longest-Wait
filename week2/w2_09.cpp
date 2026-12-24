#include <bits/stdc++.h>
using namespace std;

int findLeader(vector<int> &boss, int city) {
    while (boss[city] != city) {
        boss[city] = boss[boss[city]];
        city = boss[city];
    }
    return city;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N, M;
    cin >> N >> M;

    vector<vector<long long>> edges;

    for (int i = 0; i < M; i++) {
        long long a, b, c;
        cin >> a >> b >> c;
        edges.push_back({c, a, b});
    }

    sort(edges.begin(), edges.end());

    vector<int> boss(N + 1);
    for (int city = 1; city <= N; city++) {
        boss[city] = city;
    }

    long long reward = 0;

    for (int e = 0; e < M; e++) {
        long long c = edges[e][0];
        int a = edges[e][1];
        int b = edges[e][2];

        int leaderA = findLeader(boss, a);
        int leaderB = findLeader(boss, b);

        if (leaderA != leaderB) {
            boss[leaderB] = leaderA;
        } else {
            if (c >= 0) {
                reward = reward + c;
            }
        }
    }

    cout << reward << endl;
    return 0;
}

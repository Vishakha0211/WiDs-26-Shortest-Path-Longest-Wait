#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<vector<int>> A(n, vector<int>(n));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> A[i][j];
        }
    }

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
            if (A[current][other] != -1 && inTree[other] == false) {
                if (A[current][other] < key[other]) {
                    key[other] = A[current][other];
                }
            }
        }
    }

    cout << total << endl;

    return 0;
}

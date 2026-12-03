#include <bits/stdc++.h>
using namespace std;

vector<int> coin;
vector<vector<int>> adj;

int ans = 0;

bool dfs(int node, int parent) {

    bool found = coin[node];

    for (int child : adj[node]) {

        if (child == parent) continue;

        bool childFound = dfs(child, node);

        if (childFound) {
            ans += 2;
            found = true;
        }
    }

    return found;
}

int main() {

    int n;
    cin >> n;

    coin.resize(n + 1);
    adj.resize(n + 1);

    for (int i = 1; i <= n; i++) {
        cin >> coin[i];
    }

    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    dfs(1, 0);

    cout << ans << endl;
}
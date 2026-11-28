#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool dfs(int u, int p, const vector<vector<int>>& adj, vector<bool>& vis, vector<int>& parent, vector<int>& path) {
    vis[u] = true;
    parent[u] = p;
    for (int v : adj[u]) {
        if (v == p) continue;
        if (vis[v]) {
            path.push_back(v);
            int curr = u;
            while (curr != v) {
                path.push_back(curr);
                curr = parent[curr];
            }
            path.push_back(v);
            return true;
        }
        if (dfs(v, u, adj, vis, parent, path)) return true;
    }
    return false;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<bool> vis(n + 1, false);
    vector<int> parent(n + 1, -1);
    vector<int> path;

    for (int i = 1; i <= n; ++i) {
        if (!vis[i]) {
            if (dfs(i, -1, adj, vis, parent, path)) {
                reverse(path.begin(), path.end());
                cout << path.size() << "\n";
                for (int x : path) {
                    cout << x << " ";
                }
                cout << "\n";
                return 0;
            }
        }
    }

    cout << "IMPOSSIBLE\n";
    return 0;
}
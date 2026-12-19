#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;
vector<bool> vis;

void dfs(int u) {
    vis[u] = true;

    for (int v : adj[u]) {
        if (!vis[v])
            dfs(v);
    }
}
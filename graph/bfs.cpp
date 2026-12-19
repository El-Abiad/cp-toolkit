#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;
vector<bool> vis;

void bfs(int u) {
    queue<int> q;
    q.push(u);
    vis[u] = true;

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (int v : adj[u]) {
            if (vis[v]) continue;

            vis[v] = true;
            q.push(v);
        }
    }
}
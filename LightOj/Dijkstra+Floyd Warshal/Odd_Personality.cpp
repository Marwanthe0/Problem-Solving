#include <bits/stdc++.h>
using namespace std;
#define int long long
#define M 1000000007
#define N 1000005
#define INF 1e17
#define endl "\n"
#define all(v) v.begin(), v.end()
#define yes cout << "YES" << endl
#define no cout << "NO" << endl
#define minus cout << "-1" << endl
#define zero cout << "0" << endl
#define make_unique(x) \
    sort(all((x)));    \
    (x).erase(unique(all((x))), (x).end())
int n, m;
vector<set<int>> g;
vector<int> vis, tin, low, color;
vector<pair<int, int>> bridge;
int timer;
void dfs(int u, int p = -1) {
    vis[u] = 1;
    tin[u] = low[u] = timer++;
    for (int v : g[u]) {
        if (v == p)
            continue;
        if (!vis[v]) {
            dfs(v, u);
            low[u] = min(low[u], low[v]);

            if (low[v] > tin[u]) {
                bridge.push_back({u, v});
            }
        } else {
            low[u] = min(low[u], tin[v]);
        }
    }
}
bool found;
int dfs2(int u, int p, int col) {
    vis[u] = 1;
    color[u] = col;
    int ans = 1;
    for (auto v : g[u]) {
        if (v == p)
            continue;
        if (vis[v] && color[u] == color[v]) {
            found = true;
        }
        if (!vis[v])
            ans += dfs2(v, u, !col);
    }
    return ans;
}
void marwan(int cs) {
    cin >> n >> m;
    g.assign(n + 1, {});
    vis.assign(n + 1, 0);
    tin.assign(n + 1, 0);
    low.assign(n + 1, 0);
    color.assign(n + 1, 0);
    bridge.clear();
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        g[u].insert(v);
        g[v].insert(u);
    }
    timer = 0;
    for (int i = 1; i <= n; i++) {
        if (!vis[i])
            dfs(i);
    }
    for (auto [u, v] : bridge) {
        g[u].erase(v);
        g[v].erase(u);
    }
    int ans = 0;
    vis.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        if (!vis[i]) {
            found = false;
            int tans = dfs2(i, -1, 0);
            if (found)
                ans += tans;
        }
    }
    cout << ans << endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        cout << "Case " << i << ": ";
        marwan(i);
    }
    return 0;
}
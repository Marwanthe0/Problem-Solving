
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
int n, m, timer;
vector<vector<int>> g;
vector<int> tin, low, vis;
vector<int> ans;
vector<bool> is_ap;
void dfs(int u, int p = -1) {
    vis[u] = true;
    tin[u] = low[u] = ++timer;
    int children = 0;
    bool par_skip = false;

    for (int v : g[u]) {
        if (v == p && !par_skip) {
            par_skip = true;
            continue;
        }
        if (vis[v]) {
            low[u] = min(low[u], tin[v]);
        } else {
            dfs(v, u);
            low[u] = min(low[u], low[v]);

            if (p != -1 && low[v] >= tin[u]) {
                is_ap[u] = true;
                ans.push_back(u);
            }
            ++children;
        }
    }
    cerr << u << " " << p << " " << children << endl;
    if (p == -1 && children > 1) {
        is_ap[u] = true;
        ans.push_back(u);
    }
}
void marwan(int cs) {
    cin >> n >> m;
    g.assign(n, vector<int>());
    vis.assign(n, 0);
    tin.assign(n, 0);
    low.assign(n, 0);
    ans.clear();
    is_ap.assign(n, 0);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        u--, v--;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    timer = 0;
    for (int i = 0; i < n; i++) {
        if (!vis[i]) {
            dfs(i, -1);
        }
    }
    make_unique(ans);
    cout << ans.size() << endl;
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
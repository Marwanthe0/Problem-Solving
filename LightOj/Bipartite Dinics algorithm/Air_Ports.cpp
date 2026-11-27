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
int n, m, k;
vector<vector<pair<int, int>>> g;
vector<tuple<int, int, int>> edges;
vector<int> vis;
struct DSU {
    vector<int> p, sz;
    DSU(int n) : p(n + 1), sz(n + 1, 1) {
        iota(p.begin(), p.end(), 0);
    }
    int find(int x) {
        return p[x] == x ? x : p[x] = find(p[x]);
    }
    void unite(int a, int b) {
        a = find(a);
        b = find(b);
        if (a != b) {
            if (sz[a] < sz[b])
                swap(a, b);
            p[b] = a;
            sz[a] += sz[b];
        }
    }
};
int dfs(int u, int p) {
    int ans = 0;
    vis[u] = 1;
    for (auto [v, w] : g[u]) {
        if (v == p)
            continue;
        ans += dfs(v, u) + w;
    }
    return ans;
}
void marwan(int cs) {
    cin >> n >> m >> k;
    g.assign(n + 1, {});
    vis.assign(n + 1, 0);
    edges.clear();
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        edges.push_back({w, u, v});
    }
    sort(all(edges));
    DSU ds(n + 1);
    for (auto [w, u, v] : edges) {
        if (ds.find(u) != ds.find(v) && w < k) {
            g[u].push_back({v, w});
            g[v].push_back({u, w});
            ds.unite(u, v);
        }
    }
    int ans = 0, count = 0;
    for (int i = 1; i <= n; i++) {
        if (!vis[i]) {
            ans += (dfs(i, i));
            count++;
        }
    }
    cout << ans + k * 1ll * count << " " << count << endl;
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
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
int n, q;
const int lim = 20;
vector<vector<int>> g, up;
vector<int> v, depth;
void dfs(int u, int p) {
    up[0][u] = p;
    for (auto v : g[u])
        if (v != p) {
            depth[v] = depth[u] + 1;
            dfs(v, u);
        }
}
void marwan() {
    cin >> n >> q;
    g.assign(n + 1, vector<int>());
    v.assign(n + 1, 0);
    depth.assign(n + 1, 0);
    up.assign(lim + 1, vector<int>(n + 1, 0));
    for (int i = 0; i + 1 < n; i++) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    dfs(1, 0);
    for (int x = 1; x <= lim; x++) {
        for (int u = 1; u <= n; u++) {
            up[x][u] = up[x - 1][up[x - 1][u]];
        }
    }
    auto query = [&](int u, int v) -> int {
        if (depth[u] < depth[v])
            swap(u, v);
        int dif = depth[u] - depth[v];
        for (int x = 0; x <= lim; x++) {
            if (1 & (dif >> x)) {
                u = up[x][u];
            }
        }
        if (u == v)
            return u;
        for (int i = lim; i >= 0; i--) {
            if (up[i][u] != up[i][v])
                u = up[i][u], v = up[i][v];
        }
        return up[0][u];
    };
    while (q--) {
        int u, v;
        cin >> u >> v;
        int lca = query(u, v);
        // cerr << u << " " << v << " " << lca << endl;
        // cerr << depth[u] << " " << depth[v] << " " << depth[lca] << endl;
        cout << depth[u] - depth[lca] + depth[v] - depth[lca] << endl;
    }
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    marwan();
    return 0;
}
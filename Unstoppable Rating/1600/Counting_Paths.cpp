#include <bits/stdc++.h>
using namespace std;
#define int long long
#define M 1000000007
#define N 1000005
#define INF 1e17
#define endl "\n"
#define all(v) v.begin(), v.end()
#define minus cout << "-1" << endl
#define zero cout << "0" << endl
#define yes cout << "YES" << endl
#define no cout << "NO" << endl
#define make_unique(x) \
    sort(all((x)));    \
    (x).erase(unique(all((x))), (x).end())
int n, m;
vector<vector<int>> g, up;
vector<int> depth, dif;
void dfs(int u, int p) {
    up[0][u] = p;
    for (auto v : g[u])
        if (v != p) {
            depth[v] = depth[u] + 1;
            dfs(v, u);
        }
}
const int lim = 20;
void dfs2(int u, int p) {
    for (auto v : g[u]) {
        if (v != p) {
            dfs2(v, u);
            dif[u] += dif[v];
        }
    }
}
void marwan() {
    cin >> n >> m;
    g.assign(n + 1, {});
    up.assign(lim + 1, vector<int>(n + 1, 0));
    depth.assign(n + 1, 0);
    dif.assign(n + 1, 0);
    for (int i = 0; i + 1 < n; i++) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    dfs(1, 0);
    for (int i = 1; i <= lim; i++) {
        for (int u = 1; u <= n; u++)
            up[i][u] = up[i - 1][up[i - 1][u]];
    }
    auto lca = [&](int u, int v) -> int {
        if (depth[u] < depth[v])
            swap(u, v);
        int dif = depth[u] - depth[v];
        for (int i = 0; i <= lim; i++) {
            if (1 & (dif >> i))
                u = up[i][u];
        }
        if (u == v)
            return u;
        for (int i = lim; i >= 0; i--)
            if (up[i][u] != up[i][v])
                u = up[i][u], v = up[i][v];
        return up[0][u];
    };
    while (m--) {
        int u, v;
        cin >> u >> v;
        int val = lca(u, v);
        dif[u]++, dif[v]++;
        dif[val]--;
        dif[up[0][val]]--;
    }
    dfs2(1, 0);
    for (int i = 1; i <= n; i++)
        cout << dif[i] << " ";
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    marwan();
    return 0;
}
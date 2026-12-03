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
int n;
vector<vector<int>> g;
vector<int> sub, depth, ans;
int dfs(int u, int p, int d) {
    int sz = 1;
    depth[u] = d;
    for (auto v : g[u]) {
        if (v != p) {
            sz += dfs(v, u, d + 1);
        }
    }
    return sub[u] = sz;
}
void dfs2(int u, int p) {
    if (u != p)
        ans[u] = ans[p] - sub[u] + (n - sub[u]);
    for (auto v : g[u]) {
        if (v != p)
            dfs2(v, u);
    }
}
void marwan() {
    cin >> n;
    g.assign(n + 1, vector<int>());
    sub.assign(n + 1, 0);
    depth.assign(n + 1, 0);
    ans.assign(n + 1, 0);
    for (int i = 0; i + 1 < n; i++) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    dfs(1, 1, 0);
    ans[1] = accumulate(all(depth), 0ll);
    dfs2(1, 1);
    for (int i = 1; i <= n; i++)
        cout << ans[i] << " ";
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    marwan();
    return 0;
}
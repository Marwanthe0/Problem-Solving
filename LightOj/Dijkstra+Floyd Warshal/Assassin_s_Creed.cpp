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
vector<vector<int>> g, vis;
vector<int> can, dp;
void dfs(int u, int mask) {
    if (vis[u][mask])
        return;
    vis[u][mask] = 1;
    can[mask] = 1;
    for (auto v : g[u]) {
        int nmask = mask | (1ll << v);
        if (!vis[v][nmask])
            dfs(v, nmask);
    }
}
int f(int mask) {
    if (mask == 0)
        return 0;
    if (can[mask])
        return 1;
    if (dp[mask] != -1)
        return dp[mask];

    int first = mask & (-mask);
    int rem = first ^ mask;
    int ans = n;
    for (int sub = rem;; sub = (sub - 1) & rem) {
        int group = first | sub;
        if (can[group])
            ans = min(ans, 1 + f(mask ^ group));
        if (sub == 0)
            break;
    }
    return dp[mask] = ans;
}
void marwan(int cs) {
    cin >> n >> m;
    g.assign(n, vector<int>());
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        u--, v--;
        g[u].push_back(v);
    }
    int msk = 1ll << n;
    can.assign(msk, 0);
    dp.assign(msk, -1);
    vis.assign(n, vector<int>(msk, 0));
    for (int i = 0; i < n; i++) {
        dfs(i, 1ll << i);
    }
    int ans = f(msk - 1);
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
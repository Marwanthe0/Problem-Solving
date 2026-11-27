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
vector<vector<pair<int, int>>> g;
vector<int> vis;
bool cycle;
vector<vector<int>> dp;
void dfs(int u, int c, int cnt) {
    vis[u] = 1;
    // cerr << u << " ";
    // if (dp[u][c])
    //     return;
    for (auto [v, col] : g[u]) {

        int ncnt;
        if (c != col || c == 0)
            ncnt = cnt + 1;
        else
            ncnt = 1;

        if (vis[v] && ncnt > 1 && ncnt != 3)
            cycle = 1;

        if (!vis[v]) {
            dfs(v, col, ncnt);
        }
    }
}
void marwan(int cs) {
    cin >> n >> m;
    g.assign(n + 1, {});
    vis.assign(n + 1, 0);
    dp.assign(n + 1, vector<int>(3, 0));
    for (int i = 0; i < m; i++) {
        int u, v, c;
        cin >> u >> v >> c;

        g[u].push_back({v, c});
        g[v].push_back({u, c});
    }

    int ans = 0;
    for (int i = 1; i <= n; i++) {
        if (!vis[i]) {
            cycle = 0;
            dfs(i, 0, 1);
            ans += cycle;
            // cerr << endl;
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
        // cout << "Case " << i << ": ";
        marwan(i);
    }
    return 0;
}
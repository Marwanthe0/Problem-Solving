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
int n, s, d;
vector<vector<int>> g;
vector<int> deg, dist;
void dfs(int u, int p, int d, vector<int> &dist) {
    dist[u] = d;
    for (auto v : g[u]) {
        if (v == p)
            continue;
        dfs(v, u, d + 1, dist);
    }
}
void marwan(int cs) {
    cin >> n >> s >> d;
    g.assign(n + 1, vector<int>());
    deg.assign(n + 1, 0);
    bool flag = false;
    vector<int> nodes;
    for (int i = 0; i + 1 < n; i++) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
        deg[u]++, deg[v]++;
        if (deg[u] > 2) {
            flag = true;
            nodes.push_back(u);
        }
        if (deg[v] > 2) {
            flag = true;
            nodes.push_back(v);
        }
    }
    if (!flag) {
        minus;
        return;
    }
    vector<int> dist1(n + 1, 1e9);
    auto dist2 = dist1;
    dfs(s, 0, 0, dist1);
    dfs(d, 0, 0, dist2);
    make_unique(nodes);
    int ans = 1e9;
    for (auto u : nodes) {
        int sp = dist1[u], dp = dist2[u];
        int tans = 2 * max(sp, dp) + 1 + (sp == dp);
        ans = min(ans, tans);
    }
    cout << ans << endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        marwan(i);
    }
    return 0;
}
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
int n, k;
vector<vector<int>> g, up;
vector<int> kd, km1d;
const int lim = 20;
void dfs(int u, int p) {
    up[0][u] = p;
    for (auto v : g[u])
        if (v != p) {
            dfs(v, u);
        }
}
int kth_ancestor(int u, int dif) {
    for (int d = 0; d <= lim; d++) {
        if (1 & (dif >> d))
            u = up[u][d];
    }
    return u;
}
void marwan() {
    cin >> n >> k;
    g.assign(n + 1, {});
    up.assign(lim + 1, vector<int>(n + 1, 0));
    kd.assign(n + 1, 0);
    km1d.assign(n + 1, 0);
    for (int i = 1; i < n; i++) {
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
    for (int u = 1; u <= n; u++) {
        kd[kth_ancestor(u, k)]++;
        km1d[kth_ancestor(u, k - 1)]++;
    }
    cout << kd[1] << endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    marwan();
    return 0;
}
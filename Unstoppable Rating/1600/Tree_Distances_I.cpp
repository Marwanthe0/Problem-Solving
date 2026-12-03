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
int n;
vector<vector<int>> g;
void dfs(int u, int p, int d, vector<int> &dist) {
    dist[u] = d;
    for (auto v : g[u])
        if (v != p)
            dfs(v, u, d + 1, dist);
}
void marwan() {
    cin >> n;
    g.assign(n + 1, {});
    for (int i = 0; i + 1 < n; i++) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    vector<int> dist(n + 1, 0);
    dfs(1, 1, 0, dist);
    int a = 1, b = 1;
    for (int i = 1; i <= n; i++)
        if (dist[i] > dist[a])
            a = i;
    dist.assign(n + 1, 0);
    dfs(a, a, 0, dist);
    for (int i = 1; i <= n; i++)
        if (dist[i] > dist[b])
            b = i;
    vector<int> dist2(n + 1, 0);
    dfs(b, b, 0, dist2);
    for (int i = 1; i <= n; i++)
        cout << max(dist[i], dist2[i]) << " ";
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    marwan();
    return 0;
}
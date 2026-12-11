#include <bits/stdc++.h>
using namespace std;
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
int n, m, src;
vector<vector<int>> g, check;
vector<int> a, req, dist, vis, nxt;
void dfcheck(int u, int p, int d, int st) {
    vis[u] = 1;
    if (d >= 2) {
        int uu = st, vv = p, kk = u;
        if (a[uu] >= a[vv] && a[kk] - a[uu] <= a[uu] - a[vv]) {
            g[st].push_back(u);
            // cerr << st << " " << u << endl;
        }
        vis[u] = 0;
        return;
    }
    for (auto v : check[u]) {
        if (v == p || vis[v])
            continue;
        dfcheck(v, u, d + 1, st);
    }
    vis[u] = 0;
}
void bfs(int st, int p, int d) {
    queue<int> q;
    q.push(st);
    vis[st] = 1;
    dist[st] = 0;
    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (auto v : g[u]) {
            if (!vis[v]) {
                vis[v] = 1;
                q.push(v);
                dist[v] = min(dist[v], dist[u] + 1);
            }
            while (nxt[v] < check[v].size()) {
                int k = check[v][nxt[v]];
                if (a[k] - a[u] <= a[u] - a[v]) {
                    if (!vis[k]) {
                        vis[k] = 1;
                        q.push(k);
                        dist[k] = min(dist[k], dist[u] + 1);
                    }
                    nxt[v]++;
                } else {
                    break;
                }
            }
        }
    }
}
void marwan(int cs) {
    cin >> n >> m >> src;
    a.assign(n + 1, 0);
    req.assign(n + 1, 0);
    dist.assign(n + 1, 1e9);
    vis.assign(n + 1, 0);
    nxt.assign(n + 1, 0);
    check.assign(n + 1, {});
    g.assign(n + 1, {});
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        check[u].push_back(v);
        check[v].push_back(u);
        if (a[u] >= a[v]) {
            // cerr << u << " " << v << endl;
            g[u].push_back(v);
        }
        if (a[u] <= a[v]) {
            // cerr << v << " " << u << endl;
            g[v].push_back(u);
        }
    }
    // for (int i = 1; i <= n; i++) {
    //     if (!vis[i])
    //         dfcheck(i, 0, 0, i);
    // }
    for (int i = 1; i <= n; i++) {
        sort(all(check[i]), [&](int x, int y) { return a[x] < a[y]; });
    }
    vis.assign(n + 1, 0);
    bfs(src, 0, 0);
    for (int i = 1; i <= n; i++) {
        if (dist[i] >= 1e9)
            cout << -1 << " ";
        else
            cout << dist[i] << " ";
    }
    cout << endl;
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
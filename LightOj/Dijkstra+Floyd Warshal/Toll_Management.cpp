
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
int n, m, s, t, lim;
vector<vector<pair<int, int>>> g, r;
vector<int> dijkstra(int src, bool flag = false) {

    vector<int> dist(n + 1, 1e9);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, src});
    dist[src] = 0;
    while (!pq.empty()) {
        auto [cost, u] = pq.top();
        pq.pop();
        if (cost > dist[u])
            continue;

        if (!flag) {
            for (auto [v, w] : g[u]) {
                if (w + cost < dist[v]) {
                    dist[v] = w + cost;
                    pq.push({dist[v], v});
                }
            }
        } else {
            for (auto [v, w] : r[u]) {
                if (w + cost < dist[v]) {
                    dist[v] = w + cost;
                    pq.push({dist[v], v});
                }
            }
        }
    }
    return dist;
}
void marwan(int cs) {
    cin >> n >> m >> s >> t >> lim;
    g.assign(n + 1, vector<pair<int, int>>());
    r.assign(n + 1, vector<pair<int, int>>());
    vector<tuple<int, int, int>> edges;
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        g[u].push_back({v, w});
        r[v].push_back({u, w});
        edges.push_back({u, v, w});
    }
    vector<int> d1 = dijkstra(s);
    vector<int> dn = dijkstra(t, 1);

    int ans = -1;

    for (auto [u, v, w] : edges) {
        if (d1[u] + w + dn[v] <= lim)
            ans = max(ans, w);

        // if (d1[v] + w + dn[u] <= lim)
        //     ans = max(ans, w);
    }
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
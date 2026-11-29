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
vector<int> dist;
void marwan(int cs) {
    cin >> n >> m;
    g.assign(n + 1, vector<pair<int, int>>());
    dist.assign(n + 1, INT_MAX);
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        g[u].push_back({v, w});
        g[v].push_back({u, w});
    }
    priority_queue<array<int, 2>, vector<array<int, 2>>, greater<array<int, 2>>> pq;
    pq.push({0, 1});
    dist[1] = 0;
    while (!pq.empty()) {
        auto [cost, u] = pq.top();
        pq.pop();
        if (u == n) {
            cout << dist[u] << endl;
            return;
        }

        if (cost > dist[u])
            continue;
        for (auto [v, w] : g[u]) {
            if (w + cost < dist[v]) {
                dist[v] = w + cost;
                pq.push({dist[v], v});
            }
        }
    }
    cout << "Impossible" << endl;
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
// Solving using Two Distance Array
//   #include <bits/stdc++.h>
//   using namespace std;
//   #define int long long
//   #define M 1000000007
//   #define N 1000005
//   #define INF 1e17
//   #define endl "\n"
//   #define all(v) v.begin(), v.end()
//   #define yes cout << "YES" << endl
//   #define no cout << "NO" << endl
//   #define minus cout << "-1" << endl
//   #define zero cout << "0" << endl
//   #def ine make_unique(x) \/
//      sort(all((x)));    \/
//      (x).erase(unique(all((x))), (x).end())
//   int n, m;
//   vector<vector<pair<int, int>>> g;
//   vector<int> dist, dist2;
//   void marwan(int cs) {
//       cin >> n >> m;
//       g.assign(n + 1, vector<pair<int, int>>());
//       dist.assign(n + 1, 1e9);
//       dist2.assign(n + 1, 1e9);
//       for (int i = 0; i < m; i++) {
//           int u, v, w;
//           cin >> u >> v >> w;
//           g[u].push_back({v, w});
//           g[v].push_back({u, w});
//       }
//       priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
//       pq.push({0, 1});
//       dist[1] = 0;

//     while (!pq.empty()) {
//         auto [cost, u] = pq.top();
//         pq.pop();
//         if (cost > dist2[u])
//             continue;
//         for (auto [v, w] : g[u]) {
//             if (w + cost < dist[v]) {
//                 dist2[v] = min(dist2[v], dist[v]);
//                 dist[v] = w + cost;
//                 pq.push({dist[v], v});
//             } else if (w + cost > dist[v] && w + cost < dist2[v]) {
//                 dist2[v] = w + cost;
//                 pq.push({dist2[v], v});
//             }
//         }
//     }
//     cout << dist2[n];
// }
// int32_t main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(0);
//     int t;
//     cin >> t;
//     for (int i = 1; i <= t; i++) {
//         cout << "Case " << i << ": ";
//         marwan(i);
//         if (i != t)
//             cout << endl;
//     }
//     return 0;
// }

// Solving using Two Source Dijkstra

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
vector<int> dijkstra(int src) {
    vector<int> dist(n + 1, 1e9);
    priority_queue<array<int, 2>, vector<array<int, 2>>, greater<array<int, 2>>> pq;
    pq.push({0, src});
    dist[src] = 0;
    while (!pq.empty()) {
        auto [cost, u] = pq.top();
        pq.pop();
        if (cost > dist[u])
            continue;
        for (auto [v, w] : g[u]) {
            if (w + cost < dist[v]) {
                dist[v] = w + cost;
                pq.push({dist[v], v});
            }
        }
    }
    return dist;
}
void marwan(int cs) {
    cin >> n >> m;
    g.assign(n + 1, vector<pair<int, int>>());
    vector<tuple<int, int, int>> edges;
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        g[u].push_back({v, w});
        g[v].push_back({u, w});
        edges.push_back({u, v, w});
    }
    vector<int> dist1 = dijkstra(1);
    vector<int> distn = dijkstra(n);

    int mn = dist1[n], ans = 1e9;
    for (auto [u, v, w] : edges) {
        if (dist1[u] + w + distn[v] > mn)
            ans = min(ans, dist1[u] + w + distn[v]);
        if (dist1[v] + w + distn[u] > mn)
            ans = min(ans, dist1[v] + w + distn[u]);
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
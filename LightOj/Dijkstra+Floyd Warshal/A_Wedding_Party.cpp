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
int n, m, k, sz;
vector<int> shop, pos;
vector<vector<int>> dist, dp;
vector<vector<pair<int, int>>> g;
void dijkstra(int src) {
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    dist[src][src] = 0;
    pq.push({0, src});
    while (!pq.empty()) {
        auto [cost, u] = pq.top();
        pq.pop();
        if (cost > dist[src][u])
            continue;

        for (auto [v, w] : g[u]) {
            if (dist[src][v] > cost + w) {
                dist[src][v] = cost + w;
                pq.push({dist[src][v], v});
            }
        }
    }
}
void marwan(int cs) {
    cin >> n >> m >> k;
    shop.assign(k, 0);
    pos.assign(n, -1);
    for (int i = 0; i < k; i++) {
        cin >> shop[i];
    }
    sz = shop.size();
    for (int i = 0; i < sz; i++)
        pos[shop[i]] = i;
    g.assign(n, vector<pair<int, int>>());
    for (int i = 0; i < m; i++) {
        int u, v, c;
        cin >> u >> v >> c;
        g[u].push_back({v, c});
    }

    dist.assign(n, vector<int>(n, 1e9));

    dijkstra(0);
    for (auto u : shop)
        dijkstra(u);
        
    if (dist[0][n - 1] >= 1e9) {
        cout << "Impossible" << endl;
        return;
    }

    int masksz = 1ll << sz;
    dp.assign(masksz, vector<int>(sz, 1e9));
    for (int i = 0; i < sz; i++) {
        dp[1ll << i][i] = dist[0][shop[i]];
    }

    int ansval = 0, ans = dist[0][n - 1];
    for (int mask = 1; mask < masksz; mask++) {
        for (int u = 0; u < sz; u++) {
            if (dp[mask][u] >= 1e9)
                continue;


            for (int v = 0; v < sz; v++) {
                if ((1 & (mask >> v)) || dist[shop[u]][shop[v]] >= 1e9)
                    continue;

                int nmask = mask | (1ll << v);
                dp[nmask][v] = min(dp[nmask][v], dp[mask][u] + dist[shop[u]][shop[v]]);
            }

            if (dist[shop[u]][n - 1] >= 1e9)
                continue;

            int bit = __builtin_popcountll(mask), cur = dp[mask][u] + dist[shop[u]][n - 1];
            if (bit > ansval) ansval = bit, ans = cur;
            
            else if (bit == ansval)  ans = min(ans, cur);
        }
    }
    cout << ansval << " " << ans << endl;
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
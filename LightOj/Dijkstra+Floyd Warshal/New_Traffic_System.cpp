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
int n, m, k, d;
vector<vector<tuple<int, int, int>>> g;

void marwan(int cs) {
    cin >> n >> m >> k >> d;
    g.assign(n + 1, vector<tuple<int, int, int>>());
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        g[u].push_back({v, w, 0});
    }
    for (int i = 0; i < k; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        g[u].push_back({v, w, 1});
    }

    priority_queue<array<int, 3>, vector<array<int, 3>>, greater<array<int, 3>>> pq;

    vector<vector<int>> dist(n, vector<int>(d + 1, 1e9));
    dist[0][d] = 0;
    pq.push({0, d, 0});
    while (!pq.empty()) {
        auto [cost, count, u] = pq.top();
        pq.pop();
        // cerr << cost << " " << count << " " << u << endl;
        if (cost > dist[u][count])
            continue;

        for (auto [v, w, sp] : g[u]) {
            if ((sp && count > 0) || !sp) {
                int ncount = count - sp;
                if (cost + w < dist[v][ncount]) {
                    dist[v][ncount] = cost + w;
                    pq.push({dist[v][ncount], ncount, v});
                }
            }
        }
    }
    int ans = 1e9;
    for (int i = 0; i <= d; i++)
        ans = min(ans, dist[n - 1][i]);
    if (ans < 1e9)
        cout << ans << endl;
    else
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
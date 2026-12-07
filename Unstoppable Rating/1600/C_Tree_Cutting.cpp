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
int n, k;
vector<vector<int>> g;
vector<int> vis;
pair<int, int> dfs(int u, int p, int lim) {
    pair<int, int> ans = {1, 0};
    for (auto v : g[u]) {
        if (v == p)
            continue;
        pair<int, int> tans = dfs(v, u, lim);
        ans.second += tans.second;
        if (tans.first >= lim) {
            ans.second++;
        } else
            ans.first += tans.first;
    }
    return ans;
}
void marwan(int cs) {
    cin >> n >> k;
    g.assign(n + 1, {});
    vector<pair<int, int>> edges;
    for (int i = 0; i + 1 < n; i++) {
        int u, v;
        cin >> u >> v;
        edges.push_back({u, v});
        g[u].push_back(v);
        g[v].push_back(u);
    }
    // if (cs == 22) {
    //     cout<<n<<" "<<k<<endl;
    //     for (auto [u, v] : edges)
    //         cout << u << " " << v << endl;
    //     return;
    // }
    auto ok = [&](int lim) {
        pair<int, int> ans = dfs(1, 0, lim);
        return ans.second > k || (ans.second == k && ans.first >= lim);
    };

    int l = 1, r = n, ans = 1;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (ok(mid))
            ans = mid, l = mid + 1;
        else
            r = mid - 1;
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
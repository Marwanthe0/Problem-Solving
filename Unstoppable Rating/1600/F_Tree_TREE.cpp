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
vector<int> parent, sub, ans;
void dfs(int u, int p) {
    parent[u] = p;
    for (auto v : g[u])
        if (v != p) {
            dfs(v, u);
            sub[u] += sub[v];
        }
}
void dfs2(int u, int p) {
    for (auto v : g[u]) {
        if (v == p)
            continue;
        int subu = sub[u], subv = sub[v];
        ans[v] = ans[u];
        ans[v] -= (sub[u] >= k) + (sub[v] >= k);
        sub[u] = n - sub[v];
        sub[v] = n;
        ans[v] += (sub[u] >= k) + (sub[v] >= k);
        dfs2(v, u);
        sub[u] = subu, sub[v] = subv;
    }
}
void marwan(int cs) {
    cin >> n >> k;
    g.assign(n + 1, {});
    parent.assign(n + 1, 0);
    sub.assign(n + 1, 1);
    ans.assign(n + 1, 0);
    for (int i = 0; i + 1 < n; i++) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    dfs(1, 0);
    for (int i = 1; i <= n; i++)
        ans[1] += sub[i] >= k;
    dfs2(1, 0);
    cout << accumulate(all(ans), 0ll) << endl;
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
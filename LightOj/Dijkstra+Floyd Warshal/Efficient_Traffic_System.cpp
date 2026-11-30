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
vector<vector<int>> g, r;
vector<int> vis, comps;
stack<int> st;
void dfs(int u) {
    vis[u] = 1;
    for (auto v : g[u]) {
        if (!vis[v])
            dfs(v);
    }
    st.push(u);
}
void dfs2(int u, int tag) {
    vis[u] = 1;
    for (auto v : r[u]) {
        if (!vis[v])
            dfs2(v, tag);
    }
    comps[u] = tag;
}
void marwan(int cs) {
    cin >> n >> m;
    g.assign(n + 1, vector<int>());
    r.assign(n + 1, vector<int>());
    comps.clear();
    vector<pair<int, int>> edges;
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        edges.push_back({u, v});
        g[u].push_back(v);
        r[v].push_back(u);
    }
    vis.assign(n + 1, 0);
    comps.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        if (!vis[i]) {
            dfs(i);
        }
    }
    int count = 1;
    vis.assign(n + 1, 0);
    while (!st.empty()) {
        int u = st.top();
        if (!vis[u]) {
            dfs2(u, count);
            count++;
        }
        st.pop();
    }
    if (count == 2) {
        cout << 0 << endl;
        return;
    }
    vector<int> ind(count + 1, 0), outd(count + 1, 0);
    for (auto [u, v] : edges) {
        u = comps[u], v = comps[v];
        if (u == v)
            continue;
        ind[v]++, outd[u]++;
    }
    int indcnt = 0, outcnt = 0;
    for (int i = 1; i < count; i++) {
        indcnt += ind[i] == 0;
        outcnt += outd[i] == 0;
    }
    cout << max(indcnt, outcnt) << endl;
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
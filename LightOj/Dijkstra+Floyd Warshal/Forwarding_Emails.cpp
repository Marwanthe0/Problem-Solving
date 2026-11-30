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
vector<vector<int>> g, ng, r;
vector<int> vis, st, comps, sz, best, mn;
void dfs(int u) {
    vis[u] = 1;
    for (auto v : g[u]) {
        if (!vis[v])
            dfs(v);
    }
    st.push_back(u);
}
void dfs2(int u, int count) {
    vis[u] = 1;
    comps[u] = count;
    for (auto v : r[u]) {
        if (!vis[v])
            dfs2(v, count);
    }
}

int dfs3(int u) {
    vis[u] = 1;
    int ans = sz[u];
    for (auto v : ng[u]) {
        if (vis[v])
            ans += best[v];
        else
            ans += dfs3(v);
    }
    return best[u] = ans;
}
void marwan(int cs) {
    cin >> n;
    g.assign(n + 1, vector<int>());
    r.assign(n + 1, vector<int>());
    vis.assign(n + 1, 0);
    comps.assign(n + 1, 0);
    st.clear();
    for (int i = 0; i < n; i++) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        r[v].push_back(u);
    }
    for (int i = 1; i <= n; i++) {
        if (!vis[i]) {
            dfs(i);
        }
    }
    int count = 1;
    vis.assign(n + 1, 0);
    while (!st.empty()) {
        int u = st.back();
        if (!vis[u]) {
            dfs2(u, count++);
        }
        st.pop_back();
    }
    --count;
    sz.assign(count + 1, 0);
    mn.assign(count + 1, 0);
    ng.assign(count + 1, {});

    for (int i = 1; i <= n; i++) {
        sz[comps[i]]++;
        if (!mn[comps[i]])
            mn[comps[i]] = i;
        for (auto j : g[i]) {
            int u = comps[i], v = comps[j];
            if (u != v) {
                ng[u].push_back(v);
                cerr << u << " " << v << endl;
            }
        }
    }
    vis.assign(count + 1, 0);
    best.assign(count + 1, 0);
    int ansval = 0, ansnode = 0;
    for (int i = 1; i <= count; i++) {
        if (!vis[i]) {
            int tans = dfs3(i);
            if (tans > ansval)
                ansval = tans, ansnode = mn[i];
            else if (tans == ansval)
                ansnode = min(ansnode, mn[i]);
        }
    }
    cout << ansnode << endl;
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
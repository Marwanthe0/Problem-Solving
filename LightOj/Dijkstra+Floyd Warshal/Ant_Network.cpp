#include <bits/stdc++.h>
using namespace std;
#define int long long
#define M (1ll << 64)
#define N 1000005
#define INF 1e17
#define endl "\n"
#define all(v) v.begin(), v.end()
#define minus cout << "-1" << endl
#define zero cout << "0" << endl
#define yes cout << "YES" << endl
#define no cout << "NO" << endl
#define make_unique(x) \
    sort(all((x)));    \
    (x).erase(unique(all((x))), (x).end())
int n, m;
vector<vector<int>> g, ng;
vector<int> vis, tin, low, comps, dist, sz;
int timer, comp_count;
stack<int> st;
void dfs(int u, int p) {
    vis[u] = 1;
    tin[u] = low[u] = timer++;
    st.push(u);
    for (auto v : g[u]) {
        if (v == p)
            continue;
        if (!vis[v]) {
            dfs(v, u);
            low[u] = min(low[u], low[v]);

        } else {
            low[u] = min(low[u], tin[v]);
        }
    }

    if (low[u] == tin[u]) { // a new 2ecc starts here
        comp_count++;
        while (1) {
            int v = st.top();
            comps[v] = comp_count;
            st.pop();
            if (v == u || st.empty())
                break;
        }
    }
}
void marwan() {
    cin >> n >> m;
    g.assign(n + 1, vector<int>());
    vis.assign(n + 1, 0);
    tin.assign(n + 1, 0);
    low.assign(n + 1, 0);
    comps.assign(n + 1, 0);
    while (st.size())
        st.pop();
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        u++, v++;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    timer = comp_count = 0;
    for (int i = 1; i <= n; i++) {
        if (!vis[i]) {
            dfs(i, -1);
        }
    }
    if (comp_count == 1) {
        cout << 2 << " " << (n * (n - 1)) / 2 << endl;
        return;
    }
    ng.assign(comp_count + 1, {});
    sz.assign(comp_count + 1, 0);
    vector<int> deg(comp_count + 1, 0);
    unsigned int ansval = 1;
    for (int i = 1; i <= n; i++) {
        sz[comps[i]]++;
        for (int j : g[i]) {
            int u = comps[i], v = comps[j];
            if (u != v) {
                if (u > v)
                    continue;
                deg[u]++, deg[v]++;
            }
        }
    }
    int ans = 0;
    for (int i = 1; i <= comp_count; i++) {
        if (deg[i] == 1) {
            ansval *= max(1ll, sz[i] - 1);
            ans++;
        }
    }
    cout << ans << " " << ansval << endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        cout << "Case " << i << ": ";
        marwan();
    }
    return 0;
}
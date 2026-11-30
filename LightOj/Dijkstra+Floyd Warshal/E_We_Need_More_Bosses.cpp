#include <bits/stdc++.h>
using namespace std;
#define int long long
#define M 1000000007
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
vector<int> vis, tin, low, comps, dist;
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
void dfs2(int u, int p, int d) {
    dist[u] = d;
    for (auto v : ng[u]) {
        if (v != p) {
            dfs2(v, u, d + 1);
        }
    }
}
int diameter() {
    int sz = comp_count;
    dist.assign(sz + 1, 0);
    vis.assign(sz + 1, 0);
    dfs2(1, 1, 0);
    int a = 1, b = 1;
    for (int i = 1; i <= sz; i++)
        if (dist[i] > dist[a])
            a = i;
    dist.assign(sz + 1, 0);
    dfs2(a, a, 0);
    for (int i = 1; i <= sz; i++)
        if (dist[i] > dist[b])
            b = i;
    return dist[b];
}
void marwan() {
    cin >> n >> m;
    g.assign(n + 1, vector<int>());
    vis.assign(n + 1, 0);
    tin.assign(n + 1, 0);
    low.assign(n + 1, 0);
    comps.assign(n + 1, 0);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    timer = comp_count = 0;
    for (int i = 1; i <= n; i++) {
        if (!vis[i]) {
            dfs(i, -1);
        }
    }
    ng.assign(comp_count + 1, {});
    for (int i = 1; i <= n; i++) {
        for (int j : g[i]) {
            int u = comps[i], v = comps[j];
            if (u != v) {
                ng[u].push_back(v);
            }
        }
    }
    cout << diameter() << endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    marwan();
    return 0;
}
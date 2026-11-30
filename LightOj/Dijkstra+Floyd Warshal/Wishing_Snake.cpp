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
int n;
vector<vector<int>> g, r, ng;
vector<int> vis, comps;

stack<int> st;
void dfs(int u) {
    vis[u] = 1;
    for (auto v : g[u]) {
        if (!vis[v]) {
            dfs(v);
        }
    }
    st.push(u);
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
    int ans = 1, mx = 0;
    for (auto v : ng[u]) {
        if (!vis[v]) {
            mx = max(mx, dfs3(v));
        }
    }
    return ans + mx;
}
void marwan(int cs) {
    int lp;
    cin >> lp;
    map<int, int> mp;
    vector<pair<int, int>> edges;
    vector<int> a;
    for (int i = 0; i < lp; i++) {
        int k;
        cin >> k;
        while (k--) {
            int u, v;
            cin >> u >> v;
            a.push_back(u);
            a.push_back(v);
            edges.push_back({u, v});
        }
    }
    make_unique(a);
    if (edges.empty() or a[0] != 0) {
        no;
        return;
    }

    n = a.size();
    g.assign(n, vector<int>());
    r.assign(n, vector<int>());
    for (auto [u, v] : edges) {
        u = lower_bound(all(a), u) - a.begin();
        v = lower_bound(all(a), v) - a.begin();
        g[u].push_back(v);
        r[v].push_back(u);
    }

    vis.assign(n, 0);
    for (int i = 0; i < n; i++) {
        if (!vis[i]) {
            dfs(i);
        }
    }

    int count = 0;
    vis.assign(n, 0);
    comps.assign(n, -1);
    while (!st.empty()) {
        int u = st.top();
        if (!vis[u]) {
            dfs2(u, count++);
        }
        st.pop();
    }

    ng.assign(count, {});
    vector<int> outd(count, 0);
    for (int i = 0; i < n; i++) {
        for (auto j : g[i]) {
            int u = comps[i], v = comps[j];
            if (u != v) {
                ng[u].push_back(v);
                outd[u]++;
                if (outd[u] > 1) {
                    no;
                    return;
                }
            }
        }
    }

    vis.assign(count, 0);
    int ans = dfs3(comps[0]);
    if (ans == count)
        yes;
    else
        no;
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
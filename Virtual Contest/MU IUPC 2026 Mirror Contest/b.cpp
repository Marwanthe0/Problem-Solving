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
vector<vector<int>> g, r;
vector<int> a, vis, comps;
stack<int> st, st2;

void dfs(int u, int p) {
    vis[u] = 1;
    for (auto v : g[u])
        if (v != p && vis[v] == 0)
            dfs(v, u);
    st.push(u);
}

void dfs2(int u, int p) {
    vis[u] = 1;
    for (auto v : g[u]) {
        if (v != p && vis[v] == 0)
            dfs2(v, u);
    }
}

void dfs3(int u, int cnt, vector<vector<int>> &compnodes) {
    vis[u] = 1;
    comps[u] = cnt;
    compnodes[cnt].push_back(u);
    for (auto v : r[u])
        if (!vis[v])
            dfs3(v, cnt, compnodes);
}

int dfssum(int u, int d) {
    vis[u] = 1;
    int mx = 0;
    for (auto v : g[u])
        if (!vis[v] && comps[v] != d)
            mx = max(mx, dfssum(v, d));
    return a[u] + mx;
}

void marwan() {
    cin >> n;
    a.assign(n + 1, 0);
    vis.assign(n + 1, 0);
    comps.assign(n + 1, 0);
    g.assign(n + 1, {});
    r.assign(n + 1, {});
    for (int v = 1; v <= n; v++) {
        int u;
        cin >> u;
        if (v != u) {
            g[u].push_back(v);
            r[v].push_back(u);
        }
    }
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    for (int i = n; i >= 1; i--) {
        if (!vis[i])
            dfs(i, 0);
    }
    st2 = st;
    vis.assign(n + 1, 0);
    int cnt = 1;
    vector<vector<int>> compnodes(n + 1);
    while (!st2.empty()) {
        int u = st2.top();
        st2.pop();
        if (!vis[u]) {
            dfs3(u, cnt++, compnodes);
        }
    }
    vis.assign(n + 1, 0);
    int ans = 0;
    vector<int> starting;
    while (!st.empty()) {
        int u = st.top();
        st.pop();
        if (!vis[u]) {
            starting.push_back(comps[u]);
            ans++;
            dfs2(u, 0);
        }
    }

    int ans2 = 0;
    vis.assign(n + 1, 0);
    vector<int> out(n + 1, 0);

    for (auto vl : starting) {
        vector<int> &vals = compnodes[vl];
        reverse(all(vals));

        for (auto u : vals) {
            out[u] = dfssum(u, comps[u]) - a[u];
        }
        if (vals.size() == 1) {
            ans2 = max(ans2, out[vals[0]]);
            continue;
        }

        vector<int> temp = vals;
        for (auto u : vals) {
            temp.push_back(u);
        }
        int k = temp.size();
        int len = k / 2;

        vector<int> pf(k), b(k);
        for (int i = 0; i < k; i++) {
            pf[i] = a[temp[i]] + (i ? pf[i - 1] : 0);
            b[i] = pf[i] + out[temp[i]];
        }

        int l = 0, r = 0, tans = INF;
        multiset<int> ms;
        while (l < len) {
            ms.insert(b[r]);
            if (r - l + 1 == len) {
                tans = min(tans, *ms.rbegin() - pf[l]);
                ms.erase(ms.find(b[l]));
                l++;
            }
            r++;
        }
        ans2 = max(ans2, tans);
    }
    cout << ans << " " << ans2 << endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    marwan();
    return 0;
}
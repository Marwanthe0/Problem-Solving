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
#ifndef ONLINE_JUDGE
#define dbg(...) cerr << "Line:" << __LINE__ << " [" << #__VA_ARGS__ << "] = [", _print(__VA_ARGS__)
#else
#define dbg(...) ((void)0)
#endif
int n, m;
vector<vector<int>> g, r;
vector<int> vis;
stack<int> st;
void dfs(int u) {
    vis[u] = 1;
    for (auto v : g[u])
        if (!vis[v])
            dfs(v);
    st.push(u);
}

void dfs2(int u) {
    vis[u] = 1;
    for (auto v : g[u])
        if (!vis[v])
            dfs2(v);
}
void marwan(int cs) {
    cin >> n >> m;

    g.assign(n + 1, vector<int>());
    r.assign(n + 1, vector<int>());
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
    }
    
    vis.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        if (!vis[i])
            dfs(i);
    }

    int ans = 0;
    vis.assign(n + 1, 0);
    while (!st.empty()) {
        int u = st.top();
        if (vis[u] == 0) {
            ans++;
            dfs2(u);
        }
        st.pop();
    }
    cout << ans << endl;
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
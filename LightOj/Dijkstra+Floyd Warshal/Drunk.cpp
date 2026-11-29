#include <bits/stdc++.h>
using namespace std;
#define int long long
#define M 1000000007
#define N 1000005
#define INF 1e17
#define endl "\n"
#define all(v) v.begin(), v.end()
#define yes cout << "Yes" << endl
#define no cout << "No" << endl
#define minus cout << "-1" << endl
#define zero cout << "0" << endl
#define make_unique(x) \
    sort(all((x)));    \
    (x).erase(unique(all((x))), (x).end())
vector<vector<int>> g;
vector<int> ind, vis;
bool cycle;
bool dfs(int u) {
    vis[u] = 1;
    for (auto v : g[u]) {
        if (vis[v] == 1) {
            return true;
        } else if (vis[v] == 2)
            continue;
        else if (dfs(v))
            return true;
    }
    vis[u] = 2;
    return false;
}
void marwan(int cs) {
    map<string, int> mp;
    int n, m;
    cin >> m;
    g.assign(2 * m, vector<int>());
    for (int i = 0; i < m; i++) {
        string a, b;
        cin >> a >> b;
        if (!mp.count(a))
            mp[a] = mp.size();

        if (!mp.count(b))
            mp[b] = mp.size();

        int u = mp[a], v = mp[b];
        g[u].push_back(v);
    }
    n = mp.size();
    vis.assign(n + 1, 0);
    for (int i = 0; i < n; i++) {
        if (!vis[i]) {
            if (dfs(i)) {
                no;
                return;
            }
        }
    }
    yes;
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
// difference array technique
// #include <bits/stdc++.h>
// using namespace std;
// #define int long long
// #define M 1000000007
// #define N 1000005
// #define INF 1e17
// #define endl "\n"
// #define all(v) v.begin(), v.end()
// #define yes cout << "YES" << endl
// #define no cout << "NO" << endl
// #define minus cout << "-1" << endl
// #define zero cout << "0" << endl
// #define make_unique(x) \/
//     sort(all((x)));    \/
//     (x).erase(unique(all((x))), (x).end())
// int n;
// vector<vector<int>> g;
// vector<int> dif, vis;
// vector<pair<int, int>> ans;
// void dfs(int u, int p) {
//     vis[u] = 1;
//     for (auto v : g[u]) {
//         if (v == p)
//             continue;
//         if (vis[v] == 0) {
//             dfs(v, u);
//             dif[u] += dif[v];
//             if (dif[v] == 0)
//                 ans.push_back({min(u, v), max(u, v)});
//         } else if (vis[v] == 1) {
//             dif[u]++, dif[v]--;
//         }
//     }
//     vis[u] = 2;
// }
// void marwan(int cs) {
//     cin >> n;
//     g.assign(n, vector<int>());
//     vis.assign(n, 0);
//     dif.assign(n, 0);
//     ans.clear();
//     for (int i = 0; i < n; i++) {
//         int u;
//         cin >> u;
//         string s;
//         cin >> s;
//         s.erase(s.begin());
//         s.pop_back();
//         int sz = stoi(s);
//         while (sz--) {
//             int v;
//             cin >> v;
//             g[u].push_back(v);
//         }
//     }
//     for (int i = 0; i < n; i++) {
//         if (!vis[i]) {
//             dfs(i, i);
//         }
//     }
//     cout << ans.size() << " critical links" << endl;
//     sort(all(ans));
//     for (auto [u, v] : ans)
//         cout << u << " - " << v << endl;
// }
// int32_t main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(0);
//     int t;
//     cin >> t;
//     for (int i = 1; i <= t; i++) {
//         cout << "Case " << i << ":" << endl;
//         marwan(i);
//     }
//     return 0;
// }

// Tarjans Algorithm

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
vector<vector<int>> g;
vector<int> tin, low, vis;
vector<pair<int, int>> ans;

int timer;
void dfs(int u, int p) {
    vis[u] = 1;
    tin[u] = low[u] = timer++;
    for (auto v : g[u]) {
        if (v == p)
            continue;
        if (!vis[v]) {
            dfs(v, u);
            low[u] = min(low[u], low[v]);
            if (low[v] > tin[u])
                ans.push_back({min(u, v), max(u, v)});
        } else {
            low[u] = min(low[u], tin[v]);
        }
    }
}
void marwan(int cs) {
    cin >> n;
    g.assign(n, vector<int>());
    vis.assign(n, 0);
    tin.assign(n, 0);
    low.assign(n, 0);
    ans.clear();
    for (int i = 0; i < n; i++) {
        int u;
        cin >> u;
        string s;
        cin >> s;
        s.erase(s.begin());
        s.pop_back();
        int sz = stoi(s);
        while (sz--) {
            int v;
            cin >> v;
            g[u].push_back(v);
        }
    }
    timer = 1;
    for (int i = 0; i < n; i++) {
        if (!vis[i]) {
            dfs(i, i);
        }
    }
    cout << ans.size() << " critical links" << endl;
    sort(all(ans));
    for (auto [u, v] : ans)
        cout << u << " - " << v << endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        cout << "Case " << i << ":" << endl;
        marwan(i);
    }
    return 0;
}
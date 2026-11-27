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
int comp;
vector<vector<pair<int, int>>> g;
struct edge {
    int w, u, v;
    edge(int a, int b, int c) {
        w = a, u = b, v = c;
    }
    bool operator<(const edge &other) {
        return w < other.w;
    }
};
vector<edge> edges;
struct DSU {
    vector<int> p, sz;
    DSU(int n) : p(n + 1), sz(n + 1, 1) {
        iota(p.begin(), p.end(), 0);
    }
    int find(int x) {
        return p[x] == x ? x : p[x] = find(p[x]);
    }
    void unite(int a, int b) {
        a = find(a);
        b = find(b);
        if (a != b) {
            if (sz[a] < sz[b])
                swap(a, b);
            p[b] = a;
            sz[a] += sz[b];
            comp--;
        }
    }
};
int dfs(int u, int p) {
    int ans = 0;
    for (auto [v, w] : g[u]) {
        if (v == p)
            continue;
        ans += w + dfs(v, u);
    }
    return ans;
}
void marwan(int cs) {
    cin >> n >> m;
    edges.clear();
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        auto it = lower_bound(all(edges), edge(w, u, v));
        edges.insert(it, {w, u, v});
        vector<edge> next;
        DSU ds(n + 1);
        comp = n;
        int weight = 0;
        for (auto [w, u, v] : edges) {
            if (ds.find(u) != ds.find(v)) {
                weight += w;
                next.push_back({w, u, v});
                ds.unite(u, v);
            }
        }
        swap(edges, next);
        if (comp != 1) {
            minus;
        } else {
            cout << weight << endl;
        }
    }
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
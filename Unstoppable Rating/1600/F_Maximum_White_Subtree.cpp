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
int n;
vector<int> a, ans, uttor;
vector<vector<int>> g;
void dfs(int u, int p) {
    ans[u] = a[u];
    for (auto v : g[u]) {
        if (v == p)
            continue;
        dfs(v, u);
        ans[u] += max(0ll, ans[v]);
    }
}
void dfs2(int u, int p) {
    uttor[u] = ans[u];
    vector<int> childs;
    for (auto v : g[u])
        childs.push_back(v);
    int k = childs.size();
    vector<int> pf(k, 0), sf(k, 0);
    for (int i = 0; i < k; i++) {
        pf[i] = max(0ll, ans[childs[i]]);
        if (i)
            pf[i] += max(0ll, pf[i - 1]);
    }
    for (int i = k - 1; i >= 0; i--) {
        sf[i] = max(0ll, ans[childs[i]]);
        if (i != k - 1)
            sf[i] += max(0ll, sf[i + 1]);
    }

    for (int i = 0; i < k; i++) {
        int v = childs[i];
        if (v == p)
            continue;
        int ansu = ans[u], ansv = ans[v];
        int left = i ? pf[i - 1] : INT_MIN, right = i + 1 < k ? sf[i + 1] : INT_MIN;
        ans[u] = max(0ll, left) + max(0ll, right) + a[u];
        ans[v] += max(0ll, ans[u]);
        dfs2(v, u);
        ans[u] = ansu, ans[v] = ansv;
    }
}
void marwan() {
    cin >> n;
    a.assign(n + 1, 0);
    ans.assign(n + 1, 0);
    uttor.assign(n + 1, 0);
    g.assign(n + 1, {});
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        if (!a[i])
            a[i] = -1;
    }
    for (int i = 0; i + 1 < n; i++) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    dfs(1, 0);
    dfs2(1, 0);
    for (int i = 1; i <= n; i++)
        cout << uttor[i] << " ";
    cout << endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    marwan();
    return 0;
}
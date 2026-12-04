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
vector<vector<int>> g;
vector<int> ans, uttor;
int binexp(int a, int b) {
    int ans = 1ll;
    while (b) {
        if (b & 1ll)
            ans = (ans * 1ll * a) % M;
        a = (a * 1ll * a) % M;
        b >>= 1ll;
    }
    return ans % M;
}
void dfs(int u, int p) {
    ans[u] = 1;
    for (auto v : g[u]) {
        if (v == p)
            continue;
        dfs(v, u);
        ans[u] = (ans[u] * 1ll * ((ans[v] + 1) % M)) % M;
    }
}
void dfs2(int u, int p) {
    uttor[u] = ans[u];
    vector<int> children;
    for (auto v : g[u])
        children.push_back(v);

    int k = children.size();
    vector<int> pf(k, 1), sf(k, 1);

    for (int i = 0; i < k; i++) {
        pf[i] = ans[children[i]] + 1;
        if (i)
            pf[i] = (pf[i] * 1ll * pf[i - 1]) % M;
    }

    for (int i = k - 1; i >= 0; i--) {
        sf[i] = ans[children[i]] + 1;
        if (i != k - 1)
            sf[i] = (sf[i] * 1ll * sf[i + 1]) % M;
    }

    for (int i = 0; i < k; i++) {
        int v = children[i];
        if (v == p)
            continue;
        int left = i == 0 ? 1ll : pf[i - 1], right = i == k - 1 ? 1ll : sf[i + 1];
        int ansu = ans[u], ansv = ans[v];

        ans[u] = (left * 1ll * right) % M;
        ans[v] = (ans[v] * 1ll * ((ans[u] + 1) % M)) % M;
        dfs2(v, u);
        ans[u] = ansu, ans[v] = ansv;
    }
}
void marwan() {
    cin >> n;
    g.assign(n + 1, {});
    ans.assign(n + 1, 0);
    uttor.assign(n + 1, 0);
    for (int u = 2; u <= n; u++) {
        int v;
        cin >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    dfs(1, 0);
    dfs2(1, 0);
    for (int i = 1; i <= n; i++)
        cout << uttor[i] << " ";
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    marwan();
    return 0;
}
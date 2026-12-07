#include <bits/stdc++.h>
using namespace std;
#define int long long
#define M 998244353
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
int mod(int x, int m = M) { return (x % m + m) % m; }
int binexp(int a, int b) {
    int ans = 1ll;
    while (b) {
        if (b & 1)
            ans = mod(ans * 1ll * a);
        a = mod(a * 1ll * a);
        b >>= 1;
    }
    return mod(ans);
}
void marwan() {
    int n, m;
    cin >> n >> m;
    vector<vector<pair<int, int>>> v(m + 1);
    int B = 1;
    for (int i = 0; i < n; i++) {
        int l, r, p, q;
        cin >> l >> r >> p >> q;
        int Pi = mod(p * 1ll * binexp(q, M - 2));
        int invPi = mod((q - p) * 1ll * binexp(q, M - 2));

        v[r].push_back({l, mod(Pi * 1ll * binexp(invPi, M - 2))});
        B = mod(B * 1ll * invPi);
    }
    vector<int> dp(m + 1, 0);
    dp[0] = 1;
    for (int i = 1; i <= m; i++) {
        for (auto &[l, w] : v[i]) {
            dp[i] = mod(dp[i] + mod(dp[l - 1] * 1ll * w));
        }
    }
    cout << mod(B * 1ll * dp[m]) << endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    marwan();
    return 0;
}
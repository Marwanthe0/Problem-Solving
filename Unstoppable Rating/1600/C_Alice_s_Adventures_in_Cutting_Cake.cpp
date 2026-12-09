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
int n, m, k;
vector<int> v, pf, sf;
void marwan(int cs) {
    cin >> n >> m >> k;
    v.assign(n + 1, 0);
    pf.assign(n + 1, 0);
    sf.assign(n + 2, 0);
    for (int i = 1; i <= n; i++) {
        cin >> v[i];
        pf[i] = v[i] + pf[i - 1];
    }
    for (int i = n; i >= 1; i--)
        sf[i] = v[i] + sf[i + 1];
    vector<int> dp(n + 1, 0), sdp(n + 2, 0);
    for (int i = 0; i <= n; i++) {
        int idx = lower_bound(all(pf), pf[i] + k) - pf.begin();
        if (idx < pf.size())
            dp[idx] = max(dp[idx], dp[i] + 1);
    }
    for (int i = n + 1; i >= 1; i--) {
        int idx = lower_bound(sf.rbegin(), sf.rend(), sf[i] + k) - sf.rbegin();
        idx = n - idx + 1;
        if (idx >= 1)
            sdp[idx] = max(sdp[idx], sdp[i] + 1);
    }
    for (int i = 1; i <= n; i++) {
        dp[i] = max(dp[i], dp[i - 1]);
    }
    for (int i = n, j = 1; i >= 0; i--, j++) {
        sdp[i] = max(sdp[i], sdp[i + 1]);
    }
    int ans = -1;
    for (int i = n + 1; i >= 1; i--) {
        if (sdp[i] >= m) {
            ans = max(ans, pf[i - 1]);
            continue;
        }
        int r = i - 1, l = lower_bound(all(dp), m - sdp[i]) - dp.begin() + 1;
        if (l <= r)
            ans = max(ans, pf[r] - (l ? pf[l - 1] : 0));
    }
    cout << ans << endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        marwan(i);
    }
    return 0;
}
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
void marwan(int cs) {
    int n, k;
    cin >> n >> k;
    vector<int> v(n), dp(n + 1, 0), pf(n, 0);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
        pf[i] = v[i] + (i ? pf[i - 1] : 0);
    }
    for (int i = n - 1, j = 0; i >= 0; i--, j++) {
        int first = upper_bound(all(pf), pf[i] - v[i] + k) - pf.begin();
        dp[i] = first - i + (first < n ? dp[first + 1] : 0);
        // cerr << i << " " << first << endl;
    }
    // cerr << endl;
    // for (int i = 0; i < n; i++)
    //     cout << dp[i] << " ";
    // cout << endl;
    cout << accumulate(all(dp), 0ll) << endl;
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
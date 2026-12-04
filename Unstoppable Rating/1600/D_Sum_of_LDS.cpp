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
    int n;
    cin >> n;
    vector<int> v(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> v[i];
    }
    vector<int> dp(n + 1, 0);
    dp[1] = 1;
    if (v[2] < v[1])
        dp[2] += dp[1] + 1 + 1;
    else
        dp[2] = 2;
    // cout << dp[1] << " " << dp[2] << " ";
    for (int i = 3; i <= n; i++) {
        if (v[i] < v[i - 1]) {
            dp[i] += dp[i - 1] + i - 1 + 1;
        } else
            dp[i] += dp[i - 2] + i - 2 + 2;
        // cout << dp[i] << " ";
    }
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
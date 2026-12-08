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
int mod(int x, int m = M) { return (x % m + m) % m; }
void marwan(int cs) {
    int n, k;
    cin >> n >> k;
    for (int i = 0; i < k; i++) {
        int a, b;
        cin >> a >> b;
        if (a == b)
            n--;
        else
            n -= 2;
    }
    if (n <= 0) {
        cout << 1 << endl;
        return;
    }
    vector<int> dp(n + 1, 0);
    dp[1] = dp[0] = 1;
    for (int i = 2; i <= n; i++) {
        dp[i] = dp[i - 1];
        dp[i] = mod(dp[i] + mod(dp[i - 2] * ((i - 1) + (i - 1))));
    }
    cout << dp[n] << endl;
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
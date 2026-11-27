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
vector<int> a, b;
vector<vector<int>> dp, tdp;
int f(int i, bool s) {
    if (i == n)
        return 0;
    if (tdp[i][s])
        return dp[i][s];

    tdp[i][s] = 1;
    if (s) {
        int ans = f(i + 1, s) + a[i] - b[i];
        ans = max(ans, f(i + 1, !s));
        return dp[i][s] = ans;
    }
    int ans = f(i + 1, s) + b[i] - a[i];
    ans = min(ans, f(i + 1, !s));
    return dp[i][s] = ans;
}
void marwan(int cs) {
    cin >> n;
    a.assign(n, 0);
    b.assign(n, 0);
    dp.assign(n + 1, vector<int>(2, -1));
    tdp.assign(n + 1, vector<int>(2, 0));
    for (auto &vl : a)
        cin >> vl;
    for (auto &vl : b)
        cin >> vl;
    int ans = f(0, 1);
    if (ans > 0)
        cout << "Sunny" << endl;
    else if (ans < 0)
        cout << "Aubrey" << endl;
    else
        cout << "Draw" << endl;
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
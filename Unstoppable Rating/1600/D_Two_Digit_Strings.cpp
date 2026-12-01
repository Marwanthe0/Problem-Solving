#include <bits/stdc++.h>
using namespace std;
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
vector<int> a, b, pfa, pfb;
vector<vector<int>> dp;
vector<vector<bool>> tdp;

int f(int i, int j) {
    if (i == n && j == m)
        return 0;
    if (i == n || j == m)
        return INT_MIN;
    int asum = pfa[i] % 10, bsum = pfb[j] % 10;

    if (tdp[i][j])
        return dp[i][j];

    int ans = INT_MIN;
    if (((asum) % 10) == ((bsum) % 10)) {
        ans = f(i + 1, j + 1) + 1;
    } else
        ans = max(ans, f(i + 1, j + 1));

    ans = max(ans, f(i, j + 1));
    ans = max(ans, f(i + 1, j));
    tdp[i][j] = 1;
    return dp[i][j] = ans;
}
void marwan(int cs) {
    string s, t;
    cin >> s >> t;
    n = s.size(), m = t.size();
    a.assign(n, 0);
    pfa.assign(n + 1, 0);

    b.assign(m, 0);
    pfb.assign(m + 1, 0);
    dp.assign(n + 1, vector<int>(m + 1, -1));
    tdp.assign(n + 1, vector<bool>(m + 1, 0));

    for (int i = 0; i < n; i++)
        a[i] = s[i] - '0';
    for (int i = 0; i < m; i++)
        b[i] = t[i] - '0';

    for (int i = 0; i < n; i++) {
        pfa[i] = a[i] + (i ? pfa[i - 1] : 0);
    }
    for (int i = 0; i < m; i++) {
        pfb[i] = b[i] + (i ? pfb[i - 1] : 0);
    }

    int suma = pfa[n - 1], sumb = pfb[m - 1];
    if ((suma % 10) != (sumb % 10)) {
        minus;
        return;
    }
    int ans = f(0, 0);
    cout << max(ans, 1) << endl;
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
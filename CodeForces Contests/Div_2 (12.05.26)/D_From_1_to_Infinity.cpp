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
string s;
vector<vector<pair<int, int>>> dp;
pair<int, int> f(int i, bool tight) {
    if (i == s.size())
        return {0, 1};
    if (dp[i][tight].first != -1)
        return dp[i][tight];
    pair<int, int> ans = {0, 0};
    int high = tight ? s[i] - '0' : 9;
    for (int d = 0; d <= high; d++) {
        // cerr << i << " " << d << endl;
        pair<int, int> tans = f(i + 1, tight && (d == high));
        tans.first += d * 1ll * tans.second;
        ans.first += tans.first, ans.second += tans.second;
    }
    return dp[i][tight] = ans;
}
void marwan(int cs) {
    int n;
    cin >> n;
    int x = 9, len = 1, tmp = n, sum;
    while (tmp >= x * len) {
        tmp -= x * len;
        x *= 10, len++;
    }
    int more = tmp / len;
    x = (x / 9) - 1;
    x += more;
    // cout << len << " " << x << " " << (tmp % len) << endl;
    int extrasum = 0;
    int rem = tmp % len;
    string totake = to_string(x + 1);
    for (int i = 0; i < totake.size() && rem > 0; i++, rem--) {
        extrasum += totake[i] - '0';
    }
    s = to_string(x);
    // cerr << s << " " << extrasum << endl;
    dp.assign(s.size() + 1, vector<pair<int, int>>(2, {-1, -1}));
    pair<int, int> ans = f(0, 1);
    cout << ans.first + extrasum << endl;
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
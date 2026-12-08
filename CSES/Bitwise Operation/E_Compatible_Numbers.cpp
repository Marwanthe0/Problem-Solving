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
void marwan() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (auto &vl : v)
        cin >> vl;
    int lim = 22, msk = (1ll << lim);
    vector<int> dp(msk + 1, -1);
    for (auto vl : v)
        dp[vl] = vl;

    for (int bit = 0; bit < lim; bit++) {
        for (int mask = 0; mask < (1 << lim); mask++) {
            if (mask & (1 << bit)) {
                if (dp[mask] == -1) {
                    dp[mask] = dp[mask ^ (1 << bit)];
                }
            }
        }
    }

    for (auto vl : v) {
        if (((msk - 1) ^ vl) < dp.size())
            cout << dp[(msk - 1) ^ vl] << " ";
        else
            cout << -1 << endl;
    }
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    marwan();
    return 0;
}
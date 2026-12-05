#include <bits/stdc++.h>
using namespace std;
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
vector<int> v;
vector<vector<vector<int>>> dp;
int f(int i, int sum, int mask) {
    if (i >= n)
        return 0;
    if (dp[i][sum][mask] != -1)
        return dp[i][sum][mask];

    int ans = f(i + 1, sum, mask);
    if (v[i] == 3)
        return dp[i][sum][mask] = ans;
    int nsum = (sum + v[i]) % 6;

    int check = (nsum - 3 + 6) % 6;
    if ((mask & (1 << check)) == 0) {
        int nmask = mask | (1 << (sum));
        ans = max(ans, 1 + f(i + 1, nsum, nmask));
    }
    return dp[i][sum][mask] = ans;
}
vector<int> ans;
void f2(int i, int sum, int mask) {
    if (i >= n)
        return;

    int nsum = (sum + v[i]) % 6;

    int check = (nsum - 3 + 6) % 6, flag = 1;
    if ((mask & (1 << check)) == 0) {
        int nmask = mask | (1 << (sum));
        if (f(i + 1, nsum, nmask) + 1 == f(i, sum, mask)) {
            cout << i + 1 << " ";
            flag = 0;
            f2(i + 1, nsum, nmask);
        }
    }
    if (flag && f(i, sum, mask) == f(i + 1, sum, mask))
        f2(i + 1, sum, mask);
}
void marwan() {
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin >> n;

    v.assign(n, 0);
    for (auto &vl : v)
        cin >> vl;
    int msk = 1 << 6;
    dp.assign(n + 1, vector<vector<int>>(6, vector<int>(msk, -1)));
    int ans = f(0, 0, 1);
    cout << ans << endl;
    f2(0, 0, 1);
    return 0;
}
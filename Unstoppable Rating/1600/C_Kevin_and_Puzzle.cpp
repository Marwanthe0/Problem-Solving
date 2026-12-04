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
int n;
vector<int> v;
vector<int> dp;
int f(int i) {
    if (i >= n)
        return 1;
    int liars = i ? v[i - 1] : 0;
    if (dp[i] != -1)
        return dp[i];
    int ans = 0;
    if (liars == v[i])
        ans = (ans + f(i + 1)) % M;

    if (i + 1 >= n || v[i + 1] == liars + 1)
        ans = (ans + f(i + 2)) % M;
    return dp[i] = ans;
}
void marwan(int cs) {
    cin >> n;
    v.assign(n, 0);
    for (auto &vl : v)
        cin >> vl;
    dp.assign(n + 2, -1);
    cout << f(0) << endl;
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
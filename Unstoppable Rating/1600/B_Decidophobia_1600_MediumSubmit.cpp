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
    int n, d;
    cin >> n >> d;
    vector<int> t(n), v, pf;
    for (auto &vl : t)
        cin >> vl;
    v = t;
    for (auto &vl : t)
        v.push_back(vl);
    for (auto &vl : t)
        v.push_back(vl);
    pf = v;
    for (int i = 1; i < v.size(); i++) {
        pf[i] += pf[i - 1];
    }
    int ans = 0;
    
    for (int i = n; i < 2 * n; i++) {
        int l = i - d, r = i + d;
        int tsum = pf[r] - pf[l - 1];
        tsum -= v[i];
        int f = 2 * d * v[i] - tsum;
        ans += max(0ll, f);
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
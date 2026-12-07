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
    int n, ans = 0;
    cin >> n;
    vector<int> v(n);
    for (auto &vl : v)
        cin >> vl;
    vector<int> pf(n, 0), sf(n, 0);
    for (int i = 0, j = n - 1; i < n; i++, j--) {
        pf[i] = v[i], sf[j] = v[j];
        if (i)
            pf[i] = __gcd(pf[i], pf[i - 1]), sf[j] = __gcd(sf[j], sf[j + 1]);
    }
    for (int i = 1; i + 1 < n; i++)
        ans += min(pf[i], sf[i]);
    cout << ans + min({pf[n - 1], sf[0]}) << endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    marwan();
    return 0;
}
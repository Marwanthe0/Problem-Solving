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
    vector<int> v(n), pf(n, 0), sf(n, 0);
    for (auto &vl : v)
        cin >> vl;
    map<int, vector<int>> pos;
    for (int i = 0; i < n; i++) {
        pf[i] = v[i];
        if (i)
            pf[i] += pf[i - 1];
        // cout << pf[i] << " ";
    }
    // cout << endl;
    for (int i = n - 1; i >= 0; i--) {
        sf[i] = v[i];
        if (i != n - 1)
            sf[i] += sf[i + 1];
    }
    // for (int i = 0; i < n; i++)
    //     cout << sf[i] << " ";
    // cout << endl;
    map<int, int> m;
    int ans = 0;
    m[pf[0]]++;
    int cnt = 0;
    for (int i = 1; i + 1 < n; i++) {
        int y = pf[i], z = sf[i + 1];
        int tans = ans;
        // cout << y << " " << z << endl;
        bool flag = true;
        if ((z + 1) != 0 && (y % (z + 1)) == 0)
            ans += m[(y / (z + 1))];
        else if ((z + 1) == 0 && y == 0) {
            ans += i;
        }
        // if (ans - tans)
        // cerr << i << " " << ans - tans << endl;
        m[y]++;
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
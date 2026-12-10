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
    string s;
    cin >> s;
    int n = s.size();
    vector<int> v(n);
    map<int, vector<int>> m;
    m[0].push_back(0);
    for (int i = 0; i < n; i++) {
        v[i] = (s[i] == '1' ? 1 : -1) + (i ? v[i - 1] : 0);
        // cerr << v[i] << " ";
        m[v[i]].push_back(i + 1);
    }
    // cerr << endl;
    int ans = 0;
    for (auto &[x, y] : m) {
        // cerr << x << endl;
        if (y.size() >= 2) {
            // cerr << y[0] << " ";
            int tlsum = y[0] + 1;
            for (int i = 1; i < y.size(); i++) {
                int r = y[i];
                // cerr << r << " ";
                int tr = n - r + 1;
                ans = (ans + ((tr * 1ll * tlsum) % M)) % M;
                tlsum = (tlsum + y[i] + 1) % M;
            }
        }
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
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
    vector<pair<int, int>> v(n);
    for (int i = 1; i <= n; i++) {
        int x;
        cin >> x;
        v[i - 1] = {x, i};
    }
    sort(all(v));
    reverse(all(v));
    int ans = v[0].second - 1;
    for (int i = 1; i < n; i++) {
        // cerr << v[i].second << " ";
        ans += abs(v[i].second - v[i - 1].second);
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
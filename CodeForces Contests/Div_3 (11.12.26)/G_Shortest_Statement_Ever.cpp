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
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n = 10;
    vector<tuple<int, int, int>> v;
    map<tuple<int, int, int>, int> m;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            for (int k = 1; k <= n; k++) {
                m[{i + j, j + k, k + i}]++;
            }
        }
    }
    int ans = 0;
    for (auto &[x, y] : m) {
        auto [i, j, k] = x;
        ans++;
        cout << i << " " << j << " " << k << " :: " << y << endl;
    }
    cerr << ans << endl;
    // int t;
    // cin >> t;
    // for(int i = 1;i <= t;i++)
    // {
    //      cout << "Case " << i << ": ";
    //     marwan(i);
    // }
    return 0;
}
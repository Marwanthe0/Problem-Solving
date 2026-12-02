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
    vector<int> v(n);
    for (auto &vl : v)
        cin >> vl;
    int sq = sqrt(n);
    vector<int> dp(n, 0);
    for (int i = 0; i < n; i++) {
        int cnt = 0;
        if (v[i] > sq) {
            for (int j = i + v[i]; j < n; j += v[i]) {
                if ((j - i) == (v[j] * v[i]))
                    cnt++;
            }
            for (int j = i - v[i]; j >= 0; j -= v[i]) {
                if ((i - j) == (v[i] * v[j]))
                    cnt++;
            }
        } else {
            for (int j = i + v[i], k = 0; j < n && k < sq; j += v[i], k++) {
                if ((j - i) == (v[j] * v[i]))
                    cnt++;
            }
        }
        dp[i] = cnt;
    }
    cout << accumulate(all(dp), 0ll) << endl;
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
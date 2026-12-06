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
    vector<int> v(n), a(n);
    for (auto &vl : v)
        cin >> vl;
    // x |0 |0 y
    // x 0| |0 y
    // x |0 0| y
    // x 0| 0| y

    // x+y+1  x+y+2
    // x+y+1  x+y+1
    // x+y+2  x+y+2
    // x+y+2  x+y+1

    auto f = [&]() {
        for (int i = 1; i < n; i++) {
            if (v[i] == v[i - 1])
                a[i] = 1 ^ a[i - 1];
            else if (v[i] == v[i - 1] + 1) {
                if (a[i - 1] == 0)
                    a[i] = 0;
                else
                    return 0;
            } else if (v[i] == v[i - 1] - 1) {
                if (a[i - 1] == 1)
                    a[i] = 1;
                else
                    return 0;
            } else
                return 0;
        }
        vector<int> val(n, 0);
        int cnt = 0;
        for (int i = 0; i < n; i++) {
            val[i] += cnt + 1;
            cnt += a[i] == 0;
        }
        cnt = 0;
        for (int i = n - 1; i >= 0; i--) {
            val[i] += cnt;
            cnt += a[i];
        }
        for (int i = 0; i < n; i++) {
            if (val[i] != v[i])
                return 0;
        }
        return 1;
    };
    a[0] = 0;
    int ans = f();
    a[0] = 1;
    ans += f();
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
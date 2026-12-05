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
    int n, k, x;
    cin >> n >> k >> x;
    vector<int> v(n);
    for (auto &vl : v)
        cin >> vl;
    sort(all(v));
    int l = 0, r = x, ans = 0;
    auto ok = [&](int dif) {
        if (dif == 0)
            return true;
        int cnt = 0;
        cnt += v[0] - 
        for (int i = 1; i < n; i++) {
            int gap = v[i] - v[i - 1];
            cnt += (gap / dif) - 1;
            if (cnt >= k)
                return true;
        }
        return cnt >= k;
    };
    while (l <= r) {
        int mid = l + (r - l) / 2;
        bool kk = ok(mid);
        cerr << mid << " " << kk << endl;
        if (kk)
            l = mid + 1, ans = mid;
        else
            r = mid - 1;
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
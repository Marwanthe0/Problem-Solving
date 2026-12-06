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
    make_unique(v);
    n = v.size();
    int l = 0, r = x, ans = 0;
    auto ok = [&](int lim) -> bool {
        int cnt = max(0ll, v[0] - lim + 1);
        cnt += max(0ll, (x - (v.back() + lim) + 1));
        if (cnt >= k)
            return true;
        for (int i = 1; i < n; i++) {
            int gap = v[i] - v[i - 1];
            cnt += max(0ll, gap - (2 * lim) + 1);
            if (cnt >= k)
                return true;
        }
        return cnt >= k;
    };
    while (l <= r) {
        int mid = l + (r - l) / 2;
        bool kk = ok(mid);
        if (ok(mid)) {
            l = mid + 1, ans = mid;
        } else
            r = mid - 1;
    }
    if (ans == 0) {
        for (int i = 0; i < k; i++)
            cout << i << " ";
        cout << endl;
        return;
    }
    int pos = 0;
    set<int> uttor;
    while (pos + ans <= v[0] && uttor.size() < k && uttor.count(pos) == 0) {
        uttor.insert(pos++);
    }
    pos = x;
    while (pos - ans >= v.back() && uttor.size() < k && uttor.count(pos) == 0) {
        uttor.insert(pos--);
    }
    for (int i = 0; i + 1 < n; i++) {
        pos = v[i] + ans;
        while (pos + ans <= v[i + 1] && uttor.size() < k && uttor.count(pos) == 0) {
            uttor.insert(pos++);
        }
    }
    for (auto vl : uttor)
        cout << vl << " ";
    cout << endl;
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
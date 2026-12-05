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
    vector<int> vis(200, 0);
    for (auto &vl : v) {
        cin >> vl;
        vis[vl]++;
    }
    vector<int> first;
    for (int i = 7; i >= 0; i--) {
        for (int j = 0; j < n; j++) {
            // if (v[j] & (1 << i)) {
            //     first.push_back(v[j]);
            //     v.erase(v.begin() + j);
            //     break;
            // }
        }
    }
    sort(all(v));
    set<int> st(all(v));
    vector<int> order;
    vector<int> neini(7, 0);
    while (1) {
        int tcnt = 0, tval = 0, flag = true;
        for (auto vl : st) {
            int cnt = 0;
            for (int bits = 0; bits < 7; bits++) {
                if (vl & (1 << bits)) {
                    if (neini[bits] == 0)
                        cnt++, flag = 0;
                }
            }
            if (cnt > tcnt || (cnt == tcnt && vl > tval)) {
                tcnt = cnt, tval = vl;
            }
        }
        if (flag)
            break;
        vis[tval]--;
        order.push_back(tval);
        for (int j = 0; j < 7; j++) {
            if (tval & (1 << j))
                neini[j] = 1;
        }
    }
    cout << order.size() << endl;
    for (auto vl : order)
        cout << bitset<4>(vl) << " ";
    cout << endl;
    vector<int> t = order;
    int x = 0;
    for (int i = 0; i <= 128; i++) {
        while (vis[i]--)
            t.push_back(i);
    }
    sort(t.begin() + (order.size()), t.end());
    reverse(t.begin() + (order.size()), t.end());
    v = t;
    for (auto vl : v)
        cerr << bitset<4>(vl) << endl;

    for (int i = 0; i < n; i++) {
        pf[i] = v[i];
        if (i)
            pf[i] |= pf[i - 1];
    }
    for (int i = n - 1; i >= 0; i--) {
        sf[i] = v[i];
        if (i != n - 1)
            sf[i] |= sf[i + 1];
    }
    int ans = 0;
    for (int i = 0; i + 1 < n; i++) {
        ans += pf[i] - sf[i + 1] > 0;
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
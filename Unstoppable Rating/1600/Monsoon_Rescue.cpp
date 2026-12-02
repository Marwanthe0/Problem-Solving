#include <bits/stdc++.h>
using namespace std;
// #define int long long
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
    int n, k;
    cin >> n >> k;
    vector<int> v(n), a;
    map<int, vector<int>> pos, tans;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
        a.push_back(v[i]);
    }
    make_unique(a);
    for (int i = 0; i < n; i++) {
        int x = v[i];
        int idx = lower_bound(all(a), x) - a.begin();
        v[i] = idx;
        pos[v[i]].push_back(i + 1);
    }
    multiset<pair<int, int>> ms;
    ms.insert({1, n});
    for (auto [x, vct] : pos) {
        for (int idx : vct) {
            auto it = ms.upper_bound(make_pair(idx, -1));
            if (it == ms.begin())
                continue;
            it--;
            auto [l, r] = *it;
            if (r < idx || l > idx)
                continue;
            cout << x << " " << idx << " " << l << " " << r << endl;
            ms.erase(it);
            if (l <= idx - 1)
                ms.insert({l, idx - 1});
            if (idx + 1 <= r)
                ms.insert({idx + 1, r});
        }
        cerr << x << endl;
        for (auto [x, y] : ms) {
            int len = y - x + 1;
            tans[x].push_back(len);
            cerr << len << " ";
        }
        cerr << endl;
    }
    cerr << endl;

    while (k--) {
        int len, cnt;
        cin >> len >> cnt;
    }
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
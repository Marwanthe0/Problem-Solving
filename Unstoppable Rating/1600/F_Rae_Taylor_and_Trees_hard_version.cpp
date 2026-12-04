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
struct DSU {
    vector<int> p, sz;
    DSU(int n) : p(n + 1), sz(n + 1, 1) {
        iota(p.begin(), p.end(), 0);
    }
    int find(int x) {
        return p[x] == x ? x : p[x] = find(p[x]);
    }
    void unite(int a, int b) {
        a = find(a);
        b = find(b);
        if (a != b) {
            if (a > b)
                swap(a, b);
            p[b] = a;
            sz[a] += sz[b];
        }
    }
};

void marwan(int cs) {
    int n;
    cin >> n;
    vector<int> v(n);
    set<int> st;
    for (auto &vl : v) {
        cin >> vl;
    }
    st.insert(v[0]);
    DSU ds(n + 1);
    vector<pair<int, int>> ans;
    for (int i = 1; i < n; i++) {
        int low = *st.begin();
        while (st.size() > 1) {
            auto it = st.lower_bound(v[i]);
            if (it == st.begin())
                break;
            else
                it--;
            if (*it == low)
                break;
            ds.unite(v[i], *it);
            ans.push_back({v[i], *it});
            ans.push_back({v[i], low});
            ds.unite(v[i], low);
            st.erase(it);
        }
        if (v[i] < low)
            st.insert(v[i]);
        else if (ds.find(v[i]) != ds.find(low)) {
            ds.unite(v[i], low);
            ans.push_back({v[i], low});
        }
    }
    if (st.size() == 1) {
        yes;
        DSU ds2(n + 1);
        for (auto [x, y] : ans) {
            if (ds2.find(x) != ds2.find(y)) {
                cout << x << " " << y << endl;
                ds2.unite(x, y);
            }
        }
    } else
        no;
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
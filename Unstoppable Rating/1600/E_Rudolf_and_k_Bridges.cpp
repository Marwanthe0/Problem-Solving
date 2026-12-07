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
int n, m, k, d;
struct SGTree {
    vector<int> sgt;
    vector<int> a;
    int n;
    SGTree(int n) {
        this->n = n;
        a.assign(n, 0);
        sgt.assign(4 * n, 0);
    }
    int combine(int a, int b) {
        // return a + b;        // -> sum
        return min(a, b); // -> min
        // return max(a, b);    // -> max
    }
    void build(int node, int l, int r) {
        if (l == r) {
            sgt[node] = a[l];
            return;
        }
        int mid = l + (r - l) / 2;
        build(node * 2 + 1, l, mid);
        build(node * 2 + 2, mid + 1, r);
        sgt[node] = combine(sgt[2 * node + 1], sgt[2 * node + 2]);
    }
    void update(int node, int l, int r, int idx, int value) {
        if (l == r) {
            sgt[node] = value;
            return;
        }
        int mid = l + (r - l) / 2;
        if (idx <= mid) {
            update(node * 2 + 1, l, mid, idx, value);
        } else {
            update(node * 2 + 2, mid + 1, r, idx, value);
        }
        sgt[node] = combine(sgt[2 * node + 1], sgt[2 * node + 2]);
    }
    int query(int node, int l, int r, int ql, int qr) {
        if (l > qr or r < ql) {
            return INF; // Edit here
        }
        if (l >= ql and r <= qr) {
            return sgt[node];
        }
        int mid = l + (r - l) / 2;
        int left = query(node * 2 + 1, l, mid, ql, qr);
        int right = query(node * 2 + 2, mid + 1, r, ql, qr);
        return combine(left, right);
    }
    void build() { build(0, 0, n - 1); }
    void update(int idx, int val) { update(0, 0, n - 1, idx, val); }
    int query(int l, int r) { return query(0, 0, n - 1, l, r); }
};
int f(vector<int> &v) {
    vector<int> dp(m, INF);
    dp[0] = v[0];
    SGTree sg1(m);
    sg1.a = dp;
    sg1.build();
    for (int i = 1; i < m; i++) {
        int l = max(0ll, i - (d + 1)), r = i;
        int best = sg1.query(l, r);
        dp[i] = best + v[i];
        sg1.update(i, dp[i]);
        // for (int j = i - 1, k = 0; j >= 0 && k <= d; j--, k++) {
        //     dp[i] = min(dp[i], v[i] + dp[j]);
        // }
    }
    return dp[m - 1];
}
void marwan(int cs) {
    cin >> n >> m >> k >> d;
    vector<vector<int>> v(n, vector<int>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> v[i][j];
            v[i][j]++;
        }
    }
    vector<int> ans(n, 1e9);
    for (int i = 0; i < n; i++) {
        ans[i] = f(v[i]);
    }
    int l = 0, r = 0, uttor = INF, sum = 0;
    while (r < n) {
        sum += ans[r];
        if (r - l + 1 == k)
            uttor = min(uttor, sum), sum -= ans[l++];
        r++;
    }
    cout << uttor << endl;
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
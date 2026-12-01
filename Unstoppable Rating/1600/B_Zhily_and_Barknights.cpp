#include <bits/stdc++.h>
using namespace std;
#define int long long
#define M 998244353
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
vector<int> fact(N + 5, 0ll), ifact(N + 5, 0ll);
int mod(int x, int m = M) { return (x % m + m) % m; }
int binexp(int a, int b) {
    int ans = 1ll;
    while (b) {
        if (b & 1)
            ans = mod(ans * 1ll * a);
        a = mod(a * 1ll * a);
        b >>= 1;
    }
    return mod(ans);
}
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
        return a + b; // -> sum
        // return min(a, b);    // -> min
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
            sgt[node] += value;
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
            return 0; // Edit here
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
void marwan(int cs) {
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    for (int i = 0; i < n; i++)
        cin >> b[i];
    int inv = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++)
            inv += a[j] > a[i];
    }
    vector<pair<int, int>> t;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            t.push_back({a[i] * 1ll * b[j], i});
    }
    sort(all(t));
    int m = t.size(), count = 0;
    SGTree SG(n);
    for (int i = 0; i < m; i++) {
        auto [val, idx] = t[i];
        int ache = SG.query(0, idx);
        count += i - ache;
        count = mod(count);
        SG.update(idx, 1);
    }
    int ncp = mod(n * 1ll * (n - 1));
    cout << mod(mod(count - mod(n * inv)) * 1ll * mod(binexp(ncp, M - 2))) << endl;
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
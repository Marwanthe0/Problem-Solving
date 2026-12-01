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
void pre() {
    fact[0] = 1ll;
    for (int i = 1; i <= N; i++)
        fact[i] = mod(fact[i - 1] * 1ll * i);
    ifact[N] = binexp(fact[N], M - 2);
    for (int i = N; i > 0; i--) {
        ifact[i - 1] = mod(ifact[i] * 1ll * i);
    }
}
int nCr(int n, int r) {
    if (n < r || r < 0)
        return 0ll;
    if (r == 0 || n == r)
        return 1ll;
    return mod(mod(fact[n] * 1ll * ifact[r]) * 1ll * ifact[n - r]);
}
array<int, 4> f(string &s) {
    int n = s.size();
    int stars = 0, bars = 0, cnt = 1;
    vector<int> v;
    for (int i = 1; i < n; i++) {
        if (s[i] == s[i - 1]) {
            cnt++;
        } else {
            v.push_back(cnt);
            cnt = 1;
        }
    }
    v.push_back(cnt);
    int stars2 = 0, bars2 = 0;
    for (int i = 0; i < v.size(); i += 2) {
        stars += v[i] - 1, bars++;
    }
    for (int i = 1; i < v.size(); i += 2) {
        stars2 += v[i] - 1, bars2++;
    }
    bars = max(0ll, bars - 1);
    bars2 = max(0ll, bars2 - 1);
    return {stars, bars, stars2, bars2};
}
int stb(int stars, int bars) {
    return mod(nCr(stars + bars, stars));
}
void marwan(int cs) {
    int n;
    cin >> n;
    string s, t;
    cin >> s;
    
    array<int, 4> sb = f(s);
    cout << mod(stb(sb[0], sb[1]) * 1ll * stb(sb[2], sb[3])) << endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    pre();
    int t;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        marwan(i);
    }
    return 0;
}
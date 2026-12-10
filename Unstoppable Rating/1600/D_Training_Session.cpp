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
int f(vector<int> &v) {
    int n = v.size();
    sort(all(v));
    vector<int> frq(n + 1, 0), val2(n + 1, 0);
    for (auto vl : v)
        frq[vl]++;
    for (int i = 1; i <= n; i++) {
        frq[i] += frq[i - 1];
        val2[i] = frq[i - 1];
    }
    int ans = 0, cursum = 0;
    for (int i = 1; i <= n; i++) {
        if (frq[i] - frq[i - 1] > 0) {
            ans += (frq[i] - frq[i - 1]) * cursum;
            cursum += (frq[i] - frq[i - 1]) * val2[i];
        }
    }
    return ans;
}
int f3(vector<int> &a, vector<int> &b, vector<pair<int, int>> &v) {
    int n = a.size();
    int total = (n * 1ll * (n - 1) * 1ll * (n - 2)) / 6;
    vector<int> frqa(n + 1, 0), frqb(n + 1, 0);
    for (auto &vl : a)
        frqa[vl]++;
    for (auto &vl : b)
        frqb[vl]++;
    int cnta = 0, cntb = 0, cntab = 0;
    for (int i = 1; i <= n; i++)
        if (frqa[i] >= 2) {
            cnta += ((frqa[i] * 1ll * (frqa[i] - 1)) / 2) * 1ll * (n - frqa[i]);
            if (frqa[i] >= 3)
                cnta += (frqa[i] * 1ll * (frqa[i] - 1) * 1ll * (frqa[i] - 2)) / 6;
        }

    for (int i = 1; i <= n; i++)
        if (frqb[i]) {
            cntb += ((frqb[i] * 1ll * (frqb[i] - 1)) / 2) * 1ll * (n - frqb[i]);
            if (frqb[i] >= 3)
                cntb += (frqb[i] * 1ll * (frqb[i] - 1) * 1ll * (frqb[i] - 2)) / 6;
        }
    for (auto [x, y] : v) {
        cntab += (frqa[x] - 1) * 1ll * (frqb[y] - 1);
    }
    // cerr << cnta << " " << cntb << " " << cntab << endl;
    return total - (cnta + cntb - cntab);
}
void marwan(int cs) {
    int n;
    cin >> n;
    vector<pair<int, int>> v(n);
    vector<int> a, b;
    for (auto &[x, y] : v) {
        cin >> x >> y;
        a.push_back(x);
        b.push_back(y);
    }
    int cnt1 = f(a);
    int cnt2 = f(b);
    int cnt3 = f3(a, b, v);
    cout << cnt1 + cnt2 - cnt3 << endl;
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
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define M 998244353
#define N 1000005
#define INF 1e17
#define endl "\n"
#define all(v) v.begin(), v.end()
#define minus cout << "-1" << endl
#define zero cout << "0" << endl
#define yes cout << "YES" << endl
#define no cout << "NO" << endl
#define make_unique(x) \
    sort(all((x)));    \
    (x).erase(unique(all((x))), (x).end())

int mod(int x, int m = M) { return ((x % M) + M) % M; }
void marwan() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    int lim = __lg(*max_element(all(v))) + 1;
    auto f = [&](vector<int> &t) {
        int m = t.size();
        for (int i = 1; i < m; i++) {
            // cerr << t[i] << " ";
            t[i] += t[i - 1];
        }
        // cerr << endl;
        int ecnt = 0, ocnt = 0, esum = 0, osum = 0, total = 0;
        for (int i = 0; i < m; i++) {
            if (t[i] & 1) {
                ocnt++;
                osum += i;
                total = mod(total + mod(i * 1ll * (ecnt)-esum));
            } else {
                ecnt++;
                esum += i;
                total = mod(total + mod(i * 1ll * (ocnt)-osum));
            }
        }
        return total;
    };

    int ans = 0;
    for (int bitpos = 0; bitpos < lim; bitpos++) {
        vector<int> op;
        op.push_back(0);
        // cerr << bitpos << endl;
        for (auto vl : v) {
            if (1 & (vl >> bitpos))
                op.push_back(1);
            else
                op.push_back(0);
        }

        int tans = f(op);
        ans = mod(ans + mod(tans * 1ll * (1ll << bitpos)));
    }
    cout << ans << endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    marwan();
    return 0;
}
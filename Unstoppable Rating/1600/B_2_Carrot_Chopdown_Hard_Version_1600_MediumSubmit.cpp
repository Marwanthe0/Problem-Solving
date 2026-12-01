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
    int n, m;
    cin >> n >> m;
    vector<int> v(n), frq(m + 1, 0), pfq(m + 1, 0);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
        frq[v[i]]++;
    }
    
    for (int i = 1; i <= m; i++)
        pfq[i] = pfq[i - 1] + frq[i];

    vector<int> ans(m + 1, 0);

    for (int T = 1; T <= m; T++) {
        int tsum = 0, nextp = 2, k = 1;

        for (int q = 1; q * T <= m; q++) {
            if (q == nextp) {
                if (k <= m) {
                    int cur = frq[q * T] * q;
                    int shamne = (n - pfq[q * T]) * (q - 1);
                    ans[k] = max(ans[k], cur + shamne + tsum);
                }
                nextp *= 2;
                k++;
            }

            int l = q * T, r = min(m, ((q + 1) * T) - 1);
            int elems = pfq[r] - pfq[l - 1];
            tsum += elems * q;
        }

        if (k <= m)
            ans[k] = max(ans[k], tsum);
    }

    for (int i = 1; i <= m; i++) {
        ans[i] = max(ans[i], ans[i - 1]);
        cout << ans[i] << " ";
    }
    cout << endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": ";
        marwan(i);
    }
    return 0;
}
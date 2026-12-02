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
    int n, k;
    cin >> n >> k;
    vector<int> v;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x != 1)
            v.push_back(x);
    }
    n = v.size();
    auto lcm = [&](int a, int b) -> int {
        if (max(a, b) > k)
            return k + 1;
        int x = (a / __gcd(a, b)) * 1ll * b;
        if (x > k)
            return k + 1;
        return x;
    };

    int count = 0;
    while (v.size()) {
        n = v.size();
        vector<int> pf(n, 0), sf(n, 0);
        int lm = 1, flag = false, cnt = 0;
        for (int i = 0; i < n; i++) {
            lm = lcm(lm, v[i]);
            pf[i] = lm;
        }
        lm = 1;
        for (int i = n - 1; i >= 0; i--) {
            lm = lcm(lm, v[i]);
            sf[i] = lm;
        }

        for (int i = 0; i < n; i++) {
            cnt++;
            int l = (i > 0 ? pf[i - 1] : 1), r = (i < (n - 1) ? sf[i + 1] : 1);
            if (lcm(l, r) <= k && __gcd(lcm(l, r), v[i]) == 1) {
                flag = true;
                v.erase(v.begin() + i);
                break;
            }
        }
        if (flag == false || cnt == 0) {
            if (count & 1)
                cout << "Alice" << endl;
            else
                cout << "Bob" << endl;
            return;
        }
        count++;
    }
    if (count & 1)
        cout << "Alice" << endl;
    else
        cout << "Bob" << endl;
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
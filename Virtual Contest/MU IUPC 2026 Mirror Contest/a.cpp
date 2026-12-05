#include <bits/stdc++.h>
using namespace std;
#define int long long
#define M 1000000007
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
void marwan() {
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    vector<int> pf(n, 0), pfnxt(n, n), sfnxt(n, -1);
    int last = -1;
    for (int i = 1; i < n; i++) {
        if (s[i] != s[i - 1])
            last = i - 1;
        sfnxt[i] = last;
    }
    last = n;
    for (int i = n - 2; i >= 0; i--) {
        if (s[i] != s[i + 1])
            last = i + 1;
        pfnxt[i] = last;
    }
    int cnt = 1, first = 0;
    vector<vector<int>> frq(n, vector<int>(10, 0));
    for (int i = 0; i < n; i++) {
        frq[i][s[i] - '0']++;
        for (int j = 1; j < 10; j++) {
            if (i)
                frq[i][j] += frq[i - 1][j];
        }
    }
    vector<pair<int, int>> invalid;
    for (int i = 1; i < n; i++) {
        if (s[i] == s[i - 1])
            cnt++;
        else {
            if (cnt % (s[i - 1] - '0')) {
                invalid.push_back({first, i - 1});
            }
            first = i;
            cnt = 1;
        }
    }

    if (cnt % (s[n - 1] - '0')) {
        invalid.push_back({first, n - 1});
    }
    sort(all(invalid));
    // for (auto [x, y] : invalid)
    //     cerr << x << " " << y << endl;
    // cerr << endl;
    // for (int i = 0; i < n; i++)
    //     cerr << pfnxt[i] << " ";
    // cerr << endl;
    // for (int i = 0; i < n; i++)
    //     cerr << sfnxt[i] << " ";
    // cerr << endl;
    while (k--) {
        int l, r;
        cin >> l >> r;
        r--, l--;
        auto it = lower_bound(all(invalid), make_pair(l, l));
        bool flag = true;
        if (it != invalid.end() && it->second <= r)
            flag = false;

        if (pfnxt[l] < r && sfnxt[r] > l) {
            int ld = s[l] - '0', rd = s[r] - '0';
            int vall = pfnxt[l] - l, valr = r - sfnxt[r];
            if ((vall % ld) || (valr % rd))
                flag = false;
        }

        for (int j = 1; j < 10; j++) {
            int ache = frq[r][j] - (l ? frq[l - 1][j] : 0);
            if ((ache % j != 0)) {
                flag = false;
                break;
            }
        }

        if (flag)
            yes;
        else
            no;
    }
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    marwan();
    return 0;
}
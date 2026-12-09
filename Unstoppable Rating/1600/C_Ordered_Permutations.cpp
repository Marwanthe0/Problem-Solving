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
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s = "12345";
    vector<pair<string, int>> uttor;
    int mx = 0;
    do {
        int ans = 0;
        for (int i = 0; i < s.size(); i++) {
            int mn = 1e9;
            for (int j = i; j >= 0; j--) {
                mn = min(mn, (int)(s[j] - '0'));
                ans += mn;
            }
        }
        uttor.push_back({s, ans});
        mx = max(mx, ans);
    } while (next_permutation(all(s)));
    for (auto [x, y] : uttor)
        if (y == mx)
            cout << x << endl;
    return 0;
    int t;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        cout << "Case " << i << ": ";
        marwan(i);
    }
    return 0;
}
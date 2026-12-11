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
    int n;
    cin >> n;
    string s;
    cin >> s;
    int l = 0, r = 0, u = 0, d = 0, ans = 0;
    for (int i = 0; i < n; i++) {
        if (i > 0) {
            if ((s[i] == 'L' && s[i - 1] == 'R') || (s[i] == 'R' && s[i - 1] == 'L'))
                ans += l + r;
            if ((s[i] == 'U' && s[i - 1] == 'D') || (s[i] == 'D' && s[i - 1] == 'U'))
                ans += u + d;
        }
        if (s[i] == 'L')
            u = 0, d = 0, l++;
        else if (s[i] == 'R')
            u = 0, d = 0, r++;
        else if (s[i] == 'U')
            l = 0, r = 0, u++;
        else
            l = r = 0, d++;
    }
    cout << ans << endl;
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
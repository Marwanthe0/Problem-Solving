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
int f(int r) {
    int ans = 0;
    cerr << r << endl;
    for (int x = 0; x < r; x++) {
        int y = (sqrt((r * 1ll * r) - (x * 1ll * x))) + (x != 0);
        if (x == 0)
            y = 2 * (y - 1);
        else
            y = (2 * (y)) - 1;
        if (x)
            ans += 2 * y;
        else
            ans += y;
        cerr << x << " " << y << endl;
    }
    cerr << endl;
    return ans;
}
void marwan(int cs) {
    int r;
    cin >> r;
    cout << f(r + 1) - f(r) << endl;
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
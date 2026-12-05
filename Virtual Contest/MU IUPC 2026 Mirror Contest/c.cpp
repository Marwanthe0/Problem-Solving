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
    if (n & 1) {
        int a1 = (n / 2), a2 = a1 + 1;
        if (__gcd(a1, n) + __gcd(a1 + 1, n + 1) > __gcd(a2, n) + __gcd(a2 + 1, n + 1))
            cout << a1 << " " << n << endl;
        else
            cout << a2 << " " << n << endl;
    } else
        cout << n / 2 << " " << n << endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    // for (int x = 2; x <= 500; x++) {
    //     // cout << x << " ";
    //     int ans = 0, ansa = 1, ansb = 2;
    //     for (int i = 2; i <= x; i++) {
    //         for (int j = i + 1; j <= x; j++) {
    //             int temp = __gcd(i, j) + __gcd(i - 1, j - 1);
    //             if (temp >= ans)
    //                 ans = temp, ansa = i, ansb = j;
    //         }
    //     }
    //     if (ansa != (x / 2) && ansb != (x - (x&1)))
    //         cout << x << " " << ans << " " << ansa << " " << ansb << endl;
    // }
    // return 0;
    int t;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": ";
        marwan(i);
    }
    return 0;
}
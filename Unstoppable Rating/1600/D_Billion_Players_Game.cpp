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
    int n, l, r;
    cin >> n >> l >> r;
    vector<int> v(n);
    for (auto &vl : v)
        cin >> vl;
    auto f = [&](int i) {
        int sum = 0;
        for (auto vl : v) {
            sum += abs(vl - i);
        }
        return sum;
    };
    int ans = 0;
    // for (int i = l; i <= r; i++)
    //     cout << f(i) << " ";
    // cout << endl;
    // return;
    if (r - l + 1 == 1) {
        cout << f(l) << endl;
        return;
    }
    while (l <= r) {
        if (r - l + 1 == 1) {
            cout << f(l) << endl;
            return;
        } else if (r - l + 1 == 2) {
            cout << min(f(l), f(r)) << endl;
            return;
        }
        int mid = l + (r - l) / 2;
        int a = f(mid - 1), b = f(mid), c = f(mid + 1);
        if (b <= a && b <= c) {
            cout << b << endl;
            return;
        } else if (a <= b && b <= c)
            r = mid - 1;
        else
            l = mid + 1;
    }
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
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
    int pos, target, ans = 0;
    cin >> pos >> target;
    cout << ans << endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    for (int k = 2; k <= pos; k++) {
        int ppos = pos / (k - 1) + ((pos % (k - 1)) != 0);
        int rem = pos % (k - 1), val;
        if (rem == 0)
            rem = k - 1;
        if (ppos & 1)
            val = rem;
        else
            val = k - rem + 1;
        ans += val == target;
    }
    
    int t;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        marwan(i);
    }
    return 0;
}
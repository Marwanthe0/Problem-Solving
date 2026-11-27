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
    int l, a, b;
    int count = 0;
    cin >> l >> a >> b;
    int x = 0, y = 0;
    vector<int> vis(l + 1, 0), vis2(l + 1, 0);
    while (!vis[x]) {
        vis[x] = 1;
        x = (x + a) % l;
    }
    while (!vis2[y]) {
        vis2[y] = 1;
        y = (y + b) % l;
    }
    for (int i = 0; i < l; i++) {
        count += vis[i] && vis2[i];
    }
    cout << count << endl;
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
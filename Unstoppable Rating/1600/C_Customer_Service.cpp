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
    vector<vector<int>> v(n, vector<int>(n, 0));
    multiset<int> ms;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cin >> v[i][j];
        reverse(all(v[i]));
        bool flag = true;
        int sum = 0;
        for (int j = 0; j < n; j++) {
            if (flag && v[i][j] != 1)
                flag = false;
            if (!flag)
                v[i][j] = 0;
            sum += v[i][j];
        }
        ms.insert(sum);
    }
    int ans = 0;
    while (1) {
        auto it = ms.lower_bound(ans);
        if (it != ms.end()) {
            ms.erase(it);
            ans++;
        } else
            break;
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
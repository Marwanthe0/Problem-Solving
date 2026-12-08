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
    vector<pair<int, int>> ans, tag;
    int cnt = 0;
    for (int i = 1; i <= n; i++)
        tag.push_back({1, i});
    for (int i = 2; i <= n; i++)
        tag.push_back({i, n});
    for (int j = n - 1; j >= 1; j--)
        tag.push_back({n, j});
    for (int i = n - 1; i > 1; i--)
        tag.push_back({i, 1});
    ans.push_back(tag[0]);
    ans.push_back(tag[1]);
    for (int i = 4, j = 2; j < n; i += 2, j++) {
        ans.push_back(tag[i]);
    }
    for (auto [x, y] : ans)
        cout << x << " " << y << endl;
    cout << endl;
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
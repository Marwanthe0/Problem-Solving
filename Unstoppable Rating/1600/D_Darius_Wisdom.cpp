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
    vector<int> v(n), t;
    vector<vector<int>> p(3);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
        p[v[i]].push_back(i);
    }
    t = v;
    sort(all(t));
    vector<pair<int, int>> ans;
    for (int i = 0; i < n; i++) {
        if (v[i] == t[i])
            continue;
        else {
            if (abs(v[i] - t[i]) <= 1) {
                int idx = p[t[i]].back();
                p[t[i]].pop_back();
                ans.push_back({i, idx});
                swap(v[i], v[idx]);
            } else {
                int i1 = p[1].back();
                p[1].pop_back();
                ans.push_back({i1, i});
                
            }
        }
    }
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
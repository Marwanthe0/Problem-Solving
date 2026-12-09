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
    vector<int> v(n);
    for (auto &vl : v)
        cin >> vl;
    int mn = 1e9;
    vector<int> t, flag(n, 0);
    for (int i = n - 1; i >= 0; i--) {
        if (mn < v[i])
            flag[i] = 1;
        else
            t.push_back(v[i]);
        mn = min(mn, v[i]);
    }
    reverse(all(t));
    vector<int> ans;
    for (int i = 0; i < n; i++) {
        if (flag[i])
            ans.push_back(v[i] + 1);
    }
    sort(all(ans));
    while (t.size() && ans.size() && t.back() > ans.front()) {
        int x = t.back() + 1;
        t.pop_back();
        ans.push_back(x);
    }
    sort(all(ans));
    for (auto vl : t)
        cout << vl << " ";
    for (auto vl : ans)
        cout << vl << " ";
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